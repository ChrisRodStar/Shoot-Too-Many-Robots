// PhysXTriggerCallback queue cleanup. The original VC9 allocation is sensitive
// to register order, so this body preserves the observed x86 instruction flow.
struct PhysXTriggerNode { unsigned a,b,c; PhysXTriggerNode *prev,*next; };
struct PhysXTriggerCallback {
    void *vtable;
    unsigned padding[4];
    PhysXTriggerNode *prev, *next;
    PhysXTriggerCallback *destroy(unsigned char freeSelf);
};
extern "C" void free_physx_trigger_node(void *);

__declspec(naked) PhysXTriggerCallback *PhysXTriggerCallback::destroy(unsigned char) {
    __asm {
        push ebx
        push esi
        mov ebx, ecx
        mov esi, [ebx+14h]
        push edi
        lea edi, [ebx+4]
    loop_check:
        cmp esi, edi
        je loop_done
        nop
    loop_body:
        mov eax, esi
        mov esi, [esi+10h]
        push eax
        call free_physx_trigger_node
        add esp, 4
        cmp esi, edi
        jne loop_body
    loop_done:
        test byte ptr [esp+10h], 1
        mov dword ptr [ebx], 00a02eb4h
        je no_free_self
        push ebx
        call free_physx_trigger_node
        add esp, 4
    no_free_self:
        pop edi
        pop esi
        mov eax, ebx
        pop ebx
        ret 4
    }
}
