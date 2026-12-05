// Apply independently recovered metadata to the retail program and compare pseudocode.
// Run via Decompile/tools/ghidra_feedback.py, which works on a fresh project copy.
//@category SMR

import java.io.IOException;
import java.nio.file.*;
import java.util.*;

import com.google.gson.*;

import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.app.util.demangler.*;
import ghidra.app.util.demangler.microsoft.*;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.util.StringPropertyMap;
import ghidra.program.model.symbol.*;
import ghidra.app.util.NamespaceUtils;

public class ImportRecovery extends GhidraScript {
    private static final String THISCALL = "__thiscall";
    private static final SourceType RECOVERED = SourceType.IMPORTED;
    private static final CategoryPath RECOVERY_TYPES = new CategoryPath("/SMR Recovery");

    private final MicrosoftDemangler demangler = new MicrosoftDemangler();
    private final MicrosoftDemanglerOptions options = new MicrosoftDemanglerOptions();
    private final Map<Address, Function> typed = new TreeMap<>();
    private StringPropertyMap nameEvidence;

    private record Signature(String convention, DataType result, List<Parameter> parameters) {}
    private record Field(int offset, DataType type, String name) {}

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        Path output = Path.of(args[1]);
        JsonObject input = JsonParser.parseString(Files.readString(Path.of(args[0]))).getAsJsonObject();
        if (!input.get("sha256").getAsString().equalsIgnoreCase(currentProgram.getExecutableSHA256()) ||
                !address(input.get("image_base").getAsString()).equals(currentProgram.getImageBase()) ||
                !input.get("language").getAsString().equals(currentProgram.getLanguageID().toString()) ||
                currentProgram.getDefaultPointerSize() != 4) {
            throw new IllegalArgumentException("Program does not match the retail executable and ABI");
        }

        if (args.length == 3 && args[2].equals("check")) {
            verifyPersisted(output);
            return;
        }

        Set<Address> targets = new TreeSet<>();
        Set<Address> matched = new HashSet<>();
        for (JsonElement row : input.getAsJsonArray("functions")) {
            Address entry = address(row.getAsJsonObject().get("address").getAsString());
            if (!matched.add(entry)) {
                throw new IllegalArgumentException("Duplicate registry address " + entry);
            }
            targets.add(entry);
        }
        for (JsonElement row : input.getAsJsonArray("rpc")) {
            targets.add(address(row.getAsJsonObject().get("address").getAsString()));
        }

        long seed = input.get("seed").getAsLong();
        List<Address> callers = sampleCallers(targets, matched, seed);
        Map<String, Address> examples = new LinkedHashMap<>();
        for (JsonElement row : input.getAsJsonArray("layouts")) {
            JsonObject spec = row.getAsJsonObject();
            examples.put(spec.get("name").getAsString(), address(spec.get("receiver").getAsString()));
        }
        Set<Address> samples = new LinkedHashSet<>(callers);
        samples.addAll(examples.values());
        Map<Address, String> before = decompile(samples);

        nameEvidence = currentProgram.getUsrPropertyManager().createStringPropertyMap("SMR name evidence");
        List<String> audit = new ArrayList<>();
        audit.add("address\tevidence\tname\tsignature\treason");
        int rpcRenamed = 0;
        int registryRenamed = 0;
        for (JsonElement row : input.getAsJsonArray("rpc")) {
            monitor.checkCancelled();
            JsonObject record = row.getAsJsonObject();
            Address entry = address(record.get("address").getAsString());
            String name = record.get("name").getAsString();
            Function function = getFunctionAt(entry);
            boolean renamed = function != null && !function.isExternal() &&
                function.getSymbol().getSource() != SourceType.USER_DEFINED &&
                rename(function, name, "rpc:registration");
            if (renamed) {
                rpcRenamed++;
            }
            audit.add(entry + "\tRPC registration\t" + name + "\tfalse\t" +
                (renamed ? "renamed" : "missing, already named, thunk, or protected"));
        }
        for (JsonElement row : input.getAsJsonArray("functions")) {
            monitor.checkCancelled();
            JsonObject record = row.getAsJsonObject();
            Address entry = address(record.get("address").getAsString());
            String symbol = record.get("symbol").getAsString();
            Function function = eligible(entry);
            String reason = "missing, thunk, or protected";
            boolean applied = false;
            if (function != null) {
                try {
                    DemangledObject result = demangler.demangle(
                        demangler.createMangledContext(symbol, options, currentProgram, entry));
                    reason = "unsupported or special prototype";
                    if (result instanceof DemangledFunction declaration && !symbol.startsWith("??")) {
                        String name = declaration.getNamespace() == null ? declaration.getName() :
                            declaration.getNamespace().getNamespaceString() + "::" + declaration.getName();
                        boolean named = !declaration.getName().matches("(?:FUN_|sub_)[0-9a-fA-F]+");
                        if (named && rename(function, name, "match:registry")) {
                            registryRenamed++;
                        }
                        Signature signature = safeSignature(function, declaration);
                        if (signature != null) {
                            if (THISCALL.equals(signature.convention()) &&
                                    !(function.getParentNamespace() instanceof GhidraClass)) {
                                reason = "member receiver class not established";
                            }
                            else {
                                if (THISCALL.equals(signature.convention())) {
                                    Structure receiver = VariableUtilities.findOrCreateClassStruct(function);
                                    if (receiver != null) {
                                        currentProgram.getDataTypeManager().resolve(
                                            receiver, DataTypeConflictHandler.KEEP_HANDLER);
                                    }
                                }
                                function.updateFunction(signature.convention(),
                                    new ReturnParameterImpl(signature.result(), currentProgram),
                                    signature.parameters(),
                                    Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, false, RECOVERED);
                                typed.put(entry, function);
                                applied = true;
                                reason = "applied";
                            }
                        }
                    }
                }
                catch (DemangledException e) {
                    reason = "demangler could not decode symbol";
                }
            }
            audit.add(entry + "\tmatch registry\t" + symbol + "\t" + applied + "\t" + reason);
        }

        int priorRenamed = 0;
        for (JsonElement row : input.getAsJsonArray("labels")) {
            monitor.checkCancelled();
            JsonObject record = row.getAsJsonObject();
            Address entry = address(record.get("address").getAsString());
            String name = record.get("name").getAsString();
            String evidence = record.get("source").getAsString();
            Function function = getFunctionAt(entry);
            boolean renamed = false;
            if (function != null && !function.isExternal() && !function.isThunk() &&
                    function.getSymbol().getSource() != SourceType.USER_DEFINED) {
                renamed = rename(function, name, evidence);
                if (function.getName(true).equals(name)) {
                    nameEvidence.add(entry, name + "\t" + record.get("placeholder").getAsString() +
                        "\t" + evidence);
                }
            }
            if (renamed) {
                priorRenamed++;
            }
            audit.add(entry + "\t" + evidence + "\t" + name + "\tfalse\t" +
                (renamed ? "renamed" : "already named, missing, thunk, or protected"));
        }

        Files.write(output.resolve("import.tsv"), audit);
        List<String> layoutSummary = new ArrayList<>();
        for (JsonElement row : input.getAsJsonArray("layouts")) {
            JsonObject spec = row.getAsJsonObject();
            String name = spec.get("name").getAsString();
            Address receiver = examples.get(name);
            if (!matched.contains(receiver)) {
                throw new IllegalArgumentException("Layout receiver is missing from the verified registry: " + receiver);
            }
            layoutSummary.add(applyLayout(spec, receiver));
        }
        Map<Address, String> after = decompile(samples);
        List<Address> changed = callers.stream()
            .filter(entry -> before.containsKey(entry) && after.containsKey(entry))
            .filter(entry -> !before.get(entry).equals(after.get(entry))).toList();
        int compared = (int) callers.stream()
            .filter(entry -> before.containsKey(entry) && after.containsKey(entry)).count();
        Map<String, Address> comparisons = new LinkedHashMap<>();
        if (!changed.isEmpty()) {
            comparisons.put("random-caller", changed.get(0));
        }
        examples.forEach((name, entry) -> comparisons.put("layout-" + name.replace("::", "-"), entry));
        List<String> selection = new ArrayList<>();
        for (var comparison : comparisons.entrySet()) {
            String label = comparison.getKey();
            Address entry = comparison.getValue();
            if (!before.containsKey(entry) || !after.containsKey(entry)) {
                throw new IllegalStateException("Could not decompile comparison " + label);
            }
            writeComparison(output, label, entry, before, after);
            selection.add(label + "\t" + entry);
        }
        Files.write(output.resolve("selection.txt"), selection);
        List<String> summary = new ArrayList<>(List.of(
            "Seed: " + seed,
            "RPC names newly applied: " + rpcRenamed + " / " + input.getAsJsonArray("rpc").size(),
            "Registry names newly applied: " + registryRenamed,
            "Existing labels reapplied: " + priorRenamed,
            "Registry signatures applied: " + typed.size() + " / " + matched.size(),
            "Eligible unfinished callers sampled: " + callers.size(),
            "Callers decompiled both times: " + compared,
            "Callers with changed pseudocode: " + changed.size()));
        summary.addAll(layoutSummary);
        Files.write(output.resolve("summary.txt"), summary);
    }

    private Address address(String value) {
        return toAddr(Long.parseUnsignedLong(value.replaceFirst("^0x", ""), 16));
    }

    private Function eligible(Address address) {
        Function function = getFunctionAt(address);
        if (function == null || function.isExternal() || function.isThunk() ||
                function.hasCustomVariableStorage() ||
                function.getSignatureSource().isHigherOrEqualPriorityThan(RECOVERED) ||
                function.getSymbol().getSource() == SourceType.USER_DEFINED) {
            return null;
        }
        return function;
    }

    private boolean rename(Function function, String qualified, String evidence) throws Exception {
        int scope = qualified.lastIndexOf("::");
        if (!qualified.matches("(?:[A-Za-z_0-9]+::)*~?[A-Za-z_0-9]+") ||
                (scope < 0 && !evidence.equals("string:suggestion"))) {
            return false;
        }
        String name = scope < 0 ? qualified : qualified.substring(scope + 2);
        boolean defaultThunk = evidence.equals("rpc:registration") && function.isThunk() &&
            function.getSymbol().getSource() == SourceType.DEFAULT;
        if (!defaultThunk && !function.getName().startsWith("FUN_") &&
                !function.getName(true).equals(qualified)) {
            return false;
        }
        if (function.getName(true).equals(qualified) &&
                (scope < 0 || function.getParentNamespace() instanceof GhidraClass)) {
            return false;
        }
        String[] parts = scope < 0 ? new String[0] : qualified.substring(0, scope).split("::");
        Namespace namespace = currentProgram.getGlobalNamespace();
        SymbolTable symbols = currentProgram.getSymbolTable();
        for (int i = 0; i < parts.length; i++) {
            boolean classScope = i == parts.length - 1;
            Namespace child = symbols.getNamespace(parts[i], namespace);
            if (child == null) {
                child = classScope ? symbols.createClass(namespace, parts[i], RECOVERED) :
                    symbols.createNameSpace(namespace, parts[i], RECOVERED);
            }
            else if (classScope && !(child instanceof GhidraClass) &&
                    child.getSymbol().getSymbolType() == SymbolType.NAMESPACE) {
                child = NamespaceUtils.convertNamespaceToClass(child);
            }
            namespace = child;
        }
        String original = function.getName(true);
        function.getSymbol().setNameAndNamespace(name, namespace, RECOVERED);
        nameEvidence.add(function.getEntryPoint(), qualified + "\t" + original + "\t" + evidence);
        return true;
    }

    private Signature safeSignature(Function function, DemangledFunction declaration) throws Exception {
        String convention = declaration.getCallingConvention();
        if (!THISCALL.equals(convention) && !"__cdecl".equals(convention) &&
                !"__stdcall".equals(convention)) {
            return null;
        }
        if (currentProgram.getCompilerSpec().getCallingConvention(convention) == null ||
                declaration.getReturnType() == null || function.hasVarArgs()) {
            return null;
        }
        if (THISCALL.equals(convention) && (declaration.getNamespace() == null ||
                !declaration.getNamespace().getNamespaceString().equals(
                    function.getParentNamespace().getName(true)))) {
            return null;
        }
        DataType result = declaration.getReturnType().getDataType(currentProgram.getDataTypeManager());
        if (!scalar(result) && !(result instanceof VoidDataType)) {
            return null;
        }

        List<Parameter> parameters = new ArrayList<>();
        for (DemangledParameter parameter : declaration.getParameters()) {
            if (parameter.getType().isVarArgs()) {
                return null;
            }
            DataType type = parameter.getType().getDataType(currentProgram.getDataTypeManager());
            if (type instanceof VoidDataType && declaration.getParameters().size() == 1) {
                break;
            }
            if (!scalar(type)) {
                return null;
            }
            parameters.add(new ParameterImpl(null, type, currentProgram));
        }
        return new Signature(convention, result, parameters);
    }

    private boolean scalar(DataType type) {
        return type instanceof Pointer || type instanceof AbstractIntegerDataType ||
            type instanceof AbstractFloatDataType || type instanceof BooleanDataType ||
            type instanceof CharDataType;
    }

    private String applyLayout(JsonObject spec, Address example) throws Exception {
        String name = spec.get("name").getAsString();
        String evidence = spec.get("evidence").getAsString();
        Function receiver = getFunctionAt(example);
        Parameter self = receiver == null ? null : receiver.getParameter(0);
        if (receiver == null || receiver.isThunk() || !THISCALL.equals(receiver.getCallingConventionName()) ||
                self == null || !(self.getDataType() instanceof Pointer pointer) ||
                !(pointer.getDataType() instanceof Structure layout) ||
                !receiver.getParentNamespace().getName(true).equals(name) ||
                !layout.getName().equals(receiver.getParentNamespace().getName())) {
            throw new IllegalStateException("No verified receiver type for " + name + " at " + example +
                (receiver == null ? "" : ": " + receiver.getPrototypeString(true, true)));
        }
        if (layout.isPackingEnabled()) {
            throw new IllegalStateException("Cannot overlay offsets onto packed structure " + name);
        }

        DataTypeManager types = currentProgram.getDataTypeManager();
        List<Field> fields = new ArrayList<>();
        for (JsonElement row : spec.getAsJsonArray("fields")) {
            JsonObject field = row.getAsJsonObject();
            DataType type = switch (field.get("type").getAsString()) {
                case "bool" -> BooleanDataType.dataType;
                case "byte" -> UnsignedCharDataType.dataType;
                case "int" -> IntegerDataType.dataType;
                case "uint" -> UnsignedIntegerDataType.dataType;
                case "long" -> LongDataType.dataType;
                case "float" -> FloatDataType.dataType;
                case "pointer" -> types.getPointer(VoidDataType.dataType);
                default -> throw new IllegalArgumentException("Unsupported layout field type: " + field);
            };
            fields.add(new Field(field.get("offset").getAsInt(), type, field.get("name").getAsString()));
        }
        int slots = 0;
        if (spec.has("vtable")) {
            JsonObject table = spec.getAsJsonObject("vtable");
            slots = applyVtable(name.replace("::", "_"), receiver, table, fields);
        }
        fields.sort(Comparator.comparingInt(Field::offset));
        int end = 0;
        for (Field field : fields) {
            if (field.offset() < end) {
                throw new IllegalArgumentException("Invalid or overlapping recovered fields in " + name);
            }
            end = Math.addExact(field.offset(), field.type().getLength());
        }
        int length = layout.isNotYetDefined() ? 0 : layout.getLength();
        if (length < end) {
            layout.growStructure(end - length);
        }
        int applied = 0;
        for (Field field : fields) {
            int fieldEnd = field.offset() + field.type().getLength();
            boolean occupied = Arrays.stream(layout.getDefinedComponents()).anyMatch(component ->
                component.getOffset() < fieldEnd &&
                component.getOffset() + component.getLength() > field.offset());
            if (!occupied) {
                layout.replaceAtOffset(field.offset(), field.type(), field.type().getLength(),
                    field.name(), "Recovered from " + evidence);
                applied++;
            }
        }
        if (layout.getDescription() == null || layout.getDescription().isBlank()) {
            layout.setDescription("Partial retail layout from " + evidence);
        }
        return name + " at " + example + ": " + applied + "/" + fields.size() +
            " fields applied, " + slots + " vtable slots typed";
    }

    private int applyVtable(String name, Function receiver, JsonObject spec, List<Field> fields)
            throws Exception {
        DataTypeManager types = currentProgram.getDataTypeManager();
        int slotCount = spec.get("slots").getAsInt();
        Structure table = new StructureDataType(RECOVERY_TYPES, name + "_vtable", slotCount * 4, types);
        Address tableAddress = address(spec.get("address").getAsString());
        int slots = 0;
        for (int slot = 0; slot < slotCount; slot++) {
            Address target = toAddr(Integer.toUnsignedLong(
                currentProgram.getMemory().getInt(tableAddress.add(slot * 4L))));
            Function method = typed.get(target);
            if (method == null || !method.getParentNamespace().equals(receiver.getParentNamespace()) ||
                    !THISCALL.equals(method.getCallingConventionName()) ||
                    !method.getName().equals(String.format("vfunc_%02d", slot))) {
                continue;
            }
            FunctionDefinitionDataType definition =
                new FunctionDefinitionDataType(RECOVERY_TYPES, name + "_" + method.getName(), types);
            definition.setCallingConvention(THISCALL);
            definition.setReturnType(method.getReturnType());
            definition.setArguments(Arrays.stream(method.getParameters())
                .map(p -> new ParameterDefinitionImpl(p.getName(), p.getDataType(), null))
                .toArray(ParameterDefinition[]::new));
            table.replaceAtOffset(slot * 4, types.getPointer(definition), 4, method.getName(), null);
            slots++;
        }
        if (slots == 0) {
            throw new IllegalStateException("No verified vtable slots were recovered for " + name);
        }
        DataType tableType = types.addDataType(table, DataTypeConflictHandler.KEEP_HANDLER);
        fields.add(new Field(spec.get("offset").getAsInt(), types.getPointer(tableType), "vptr"));
        return slots;
    }

    private List<Address> sampleCallers(Set<Address> targets, Set<Address> matched, long seed) {
        Set<Address> candidates = new TreeSet<>();
        for (Address target : targets) {
            ReferenceIterator references = currentProgram.getReferenceManager().getReferencesTo(target);
            for (Reference reference : references) {
                if (!reference.getReferenceType().isCall()) {
                    continue;
                }
                Function caller = getFunctionContaining(reference.getFromAddress());
                if (caller != null && !caller.isThunk() && !matched.contains(caller.getEntryPoint()) &&
                        !targets.contains(caller.getEntryPoint())) {
                    candidates.add(caller.getEntryPoint());
                }
            }
        }
        List<Address> randomized = new ArrayList<>(candidates);
        Collections.shuffle(randomized, new Random(seed));
        return randomized.subList(0, Math.min(128, randomized.size()));
    }

    private Map<Address, String> decompile(Collection<Address> entries) throws Exception {
        DecompInterface decompiler = new DecompInterface();
        Map<Address, String> code = new LinkedHashMap<>();
        try {
            decompiler.setOptions(new DecompileOptions());
            if (!decompiler.openProgram(currentProgram)) {
                throw new IOException(decompiler.getLastMessage());
            }
            for (Address entry : entries) {
                monitor.checkCancelled();
                DecompileResults result = decompiler.decompileFunction(getFunctionAt(entry), 15, monitor);
                if (result != null && result.decompileCompleted()) {
                    code.put(entry, result.getDecompiledFunction().getC());
                }
            }
            return code;
        }
        finally {
            decompiler.dispose();
        }
    }

    private void writeComparison(Path output, String label, Address entry, Map<Address, String> before,
            Map<Address, String> after) throws IOException {
        Files.writeString(output.resolve(label + "-before.c"), before.get(entry));
        Files.writeString(output.resolve(label + "-after.c"), after.get(entry));
    }

    private void verifyPersisted(Path output) throws Exception {
        Map<String, Address> selection = new LinkedHashMap<>();
        for (String line : Files.readAllLines(output.resolve("selection.txt"))) {
            String[] entry = line.split("\\t", 2);
            selection.put(entry[0], address(entry[1]));
        }
        Map<Address, String> saved = decompile(selection.values());
        for (var comparison : selection.entrySet()) {
            String label = comparison.getKey();
            if (!Files.readString(output.resolve(label + "-after.c")).equals(saved.get(comparison.getValue()))) {
                throw new IllegalStateException("Reopened project did not reproduce " + label);
            }
        }
        Files.writeString(output.resolve("persisted.txt"),
            "Reopened project reproduced " + selection.size() + " comparisons.\n");
    }
}
