#pragma once

/* Robot: the hostile robot character, a Character-derived game component.
 *
 * The image has no PDB, so this layout is proven from the retail bodies and
 * the RTTI vtables, one line per proving function. `m_fieldXX` means the
 * offset is proven but the meaning is not yet; rename when a body shows it.
 *
 * RTTI evidence
 *   0x009e4de4  134-slot primary vtable (the Character/Component/GameComponent
 *               chain); the constructor stores it at Robot+0x000
 *   0x009e4d94   19-slot secondary vtable; its adjustor entry 0x0056a3e0 does
 *               `sub ecx,0x104; jmp 0x0056a530`, proving the secondary
 *               subobject sits at Robot+0x104 (the same shape as Player)
 *
 * Layout provenance (offset -> proving retail body)
 *   0x005691c0 ClientDestroyOwnerNoDeathEffects  this+0x004 owner object
 *   0x005662f0 ClientTakeDamage_NonDamager       this+0x004 owner object
 *   0x005615d0 ClientBehaviorPlayEffect          this+0x27c behaviour
 *                                                component, slot 0x7c
 *   0x00562520 ClientBehaviorReceiveAggroTarget  this+0x27c, slot 0xac
 *   0x005670a0 ClientDropOilPool                 global net table, weapon+0xd4
 *   0x00561480 vfunc_60                          this+0x38 proximity test,
 *                                               +0xb9/+0x26c flags, +0x278 float
 *   0x00561700 LeaveCampfirePrematurely          this+0x104 campfire subobject
 *                                               (slot 0x30) and this+0x004
 *                                               owner+0xd4 emitter
 *   0x005666c0 ClientDropNuts                    this+0x0 as the receiver of
 *                                                the nut spawner at 0x00564fc0
 *
 * The eight-byte bodies at 0x004fc250..d0 (`mov eax,[ecx]; jmp [eax+slot]`)
 * are MSVC vcall thunks the compiler emits for a virtual whose address is
 * registered; they are compiler output, not source, and stay unmatched.
 */

/* The behaviour component reached through Robot+0x27c. Its vtable has 53
 * slots (the RobotBehavior base proven by the SixPack unit, 0x009e30c4), so
 * the indices below are the real ones; only the two slots a Robot body calls
 * are named, the rest keep their index so the offsets stay correct. */
class RobotBehaviorComp {
 public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31(int param);          // slot 0x7c, PlayEffect
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43(void *target);       // slot 0xac, ReceiveAggroTarget
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
};

/* The sixteen-byte block the campfire-leave path copies from the global at
 * 0x00adfc20 and passes by value to the effect emitter (0x0072f7b0). */
class RobotVec4 {
 public:
    float x, y, z, w;
};
extern "C" RobotVec4 g_campfireEffectParams;    // 0x00adfc20
extern "C" char g_campfireEventSink[];          // 0x00add170

/* A spawn component in the owner's component list; ClientConnectSpawnComp
 * matches it on the id at +0x08. */
class RobotSpawnComp {
 public:
    char m_pad0000[0x08];
    int m_field08;                      // +0x008
};

/* The component list behind owner+0xd4; RobotConnectSpawnComp adds to it. */
class RobotSpawnCompHolder {
 public:
    void AddComponent(void *comp, __int64 id);   // 0x0072f7d0
    int Emit(int kind, RobotVec4 params);        // 0x0072f7b0
};

/* A three-float position handed to and from the owner's location query. */
class RobotVec3 {
 public:
    float x, y, z;
    RobotVec3() {}
    RobotVec3(const RobotVec3 &);
};

/* What 0x004ef760 hands back: a position whose third float vfunc_60 tests. */
class RobotAimPoint {
 public:
    char m_pad0000[0x08];
    float m_z;                              // +0x008
};

/* The owner object stored at Robot+0x004. */
class RobotOwner {
 public:
    void DestroyNoDeathEffects();       // 0x00720900
    RobotVec3 GetPos();                         // 0x007206e0, by-value alias
    RobotAimPoint *GetLocation(RobotVec3 *out);   // 0x007206e0, three floats
    unsigned GetCount();                // 0x00720de0
    RobotSpawnComp *GetItem(unsigned index);   // 0x00720df0
    char m_pad0000[0xd4];
    RobotSpawnCompHolder *m_fieldd4;    // +0x0d4
};

/* The id object reached through element+0x04 -> +0xd4; 0x0072f8c0 returns a
 * short that ClientBehaviorReceiveAggroTarget compares with the target id. */
class RobotNetId {
 public:
    short GetId();
};

class RobotEntityLink {
 public:
    char m_pad0000[0xd4];
    RobotNetId *m_netId;            // +0x0d4
};

/* A member of the aggro-target pool behind 0x00adaa84..0x00adaa88 (begin/end). */
class RobotAggroEntity {
 public:
    char m_pad0000[0x04];
    RobotEntityLink *m_link;        // +0x004
};

class RobotAggroPool {
 public:
    RobotAggroEntity **m_begin;     // 0x00adaa84
    RobotAggroEntity **m_end;       // 0x00adaa88
};

extern "C" RobotAggroPool g_aggroPool;

/* The network side of a robot weapon: the handle at Robot+0x2c4 is passed to
 * 0x0072f7d0 after an optional 0x0072fd70 (ClientDropOilPool, ClientSpawnFuelTank). */
class RobotNetWeapon {
 public:
    void SetSource(int value);      // 0x0072fd70
    void Fire(int kind, int a, int b);  // 0x0072f7d0
};

/* The world's network object table: 0x00c0f190 holds a pointer to an array of
 * eight-byte entries whose first word is the object (ClientDropOilPool). The
 * halfword at +0x04 is compared with a handle's generation by the fuel-tank
 * spawn body (0x00567020, not yet matched). */
class RobotNetObject;
class RobotNetEntry {
 public:
    RobotNetObject *m_object;       // +0x000
    unsigned short m_generation;    // +0x004
    unsigned short m_pad006;
};
extern "C" RobotNetEntry *g_netTable;

class RobotNetObject {
 public:
    char m_pad0000[0xd4];
    RobotNetWeapon *m_weapon;       // +0x0d4
};

/* The ICampfireActor subobject at Robot+0x104 (secondary vtable 0x009e4d94,
 * 19 slots). Only slot 0x30 is called, and it returns a pointer that the
 * campfire-leave path hands to 0x005829a0 together with the subobject. */
class RobotCampfireActor {
 public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void *vfunc_12();               // slot 0x30
};

/* The object at Robot+0x038; 0x00427d90 asks whether something is inside the
 * given radius (vfunc_60 passes FLT_EPSILON). */
class RobotProximityTest {
 public:
    bool IsNear(float radius);              // 0x00427d90
};

/* Whatever vfunc_12 returns; 0x005829a0 is called on it with the subobject. */
class RobotCampfireDriver {
 public:
    void Stop(void *actor);
};

/* The front-end state object at 0x00af27a0; the six-pack unit models the same
 * object as SixPackGameFlow (0x00717710 is its idle test). */
class RobotGameFlow {
 public:
    char m_pad0000[0x1c];
    int m_field1c;
    bool IsIdle();                              // 0x00717710
    void Log(char *channel, int value);         // 0x00717c90
};
extern "C" RobotGameFlow *g_gameFlow;

/* Global heap free helper (0x00821090). */
void DeleteImageMemory(void *ptr);

class Robot {
 public:
    /* Primary vtable slots (0x009e4de4, 134 entries). They are positional, so
     * nothing may be inserted; unproven slots keep their index as a name. */
    virtual void *vfunc_00(unsigned int flags);
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32(int *param);              // slot 0x80
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();                        // slot 0x98
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59(float param);             // slot 0xec
    virtual void vfunc_60(float param);             // slot 0xf0
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual void vfunc_74();
    virtual void vfunc_75();
    virtual void vfunc_76();
    virtual void vfunc_77();
    virtual void vfunc_78();
    virtual void vfunc_79();
    virtual void vfunc_80();
    virtual void vfunc_81();
    virtual void vfunc_82();
    virtual void vfunc_83();
    virtual void vfunc_84();
    virtual void vfunc_85();
    virtual void vfunc_86();
    virtual void vfunc_87();
    virtual void vfunc_88();
    virtual void vfunc_89();
    virtual void vfunc_90();
    virtual void vfunc_91();
    virtual void vfunc_92();
    virtual void vfunc_93();
    virtual void vfunc_94();
    virtual void vfunc_95();
    virtual void vfunc_96();
    virtual void vfunc_97();
    virtual void vfunc_98();
    virtual void vfunc_99();
    virtual void vfunc_100();
    virtual void vfunc_101();
    virtual void vfunc_102();
    virtual void vfunc_103();
    virtual void vfunc_104();
    virtual void vfunc_105();
    virtual void vfunc_106();
    virtual void vfunc_107();
    virtual void vfunc_108();
    virtual void vfunc_109();
    virtual void vfunc_110();
    virtual void vfunc_111();
    virtual void vfunc_112();
    virtual void vfunc_113();
    virtual void vfunc_114();
    virtual void vfunc_115();
    virtual void vfunc_116();
    virtual void vfunc_117();
    virtual void vfunc_118();                       // slot 0x1d8
    virtual void vfunc_119();                       // slot 0x1dc
    virtual void vfunc_120();                       // slot 0x1e0
    virtual void vfunc_121();                       // slot 0x1e4
    virtual void vfunc_122();
    virtual void vfunc_123();
    virtual void vfunc_124();
    virtual void vfunc_125();
    virtual void vfunc_126();                       // slot 0x1f8
    virtual void vfunc_127();                       // slot 0x1fc
    virtual void vfunc_128();                       // slot 0x200
    virtual void vfunc_129();
    virtual void vfunc_130();
    virtual void vfunc_131();
    virtual void vfunc_132();
    virtual void vfunc_133();

    RobotOwner *m_owner;                // +0x004
    char m_pad0008[0x30];               // up to the proximity test
    RobotProximityTest m_proximity;     // +0x0038
    char m_pad0039[0xb9 - 0x39];
    char m_fieldb9;                     // +0x00b9
    char m_pad00ba[0x104 - 0xba];
    RobotCampfireActor m_actor;         // +0x0104
    char m_pad0108[0x26c - 0x108];
    char m_field26c;                    // +0x026c
    char m_pad026d[0x278 - 0x26d];
    float m_field278;                   // +0x0278
    RobotBehaviorComp *m_behavior;      // +0x027c
    char m_pad0280[0x2c4 - 0x280];
    unsigned m_fuelTankHandle;          // +0x02c4

    /* The eight-byte entries at 0x004fc250..d0 (`mov eax,[ecx]; jmp
     * [eax+slot]`) are MSVC vcall thunks the compiler emits for a virtual
     * whose address is registered, not source bodies; they stay unmatched. */

    void ClientBehaviorPlayEffect(int param);
    void ClientBehaviorReceiveAggroTarget(short id);
    void ClientDestroyOwnerNoDeathEffects();
    void ClientDropOilPool(int a0, int a1, int a2, int a3, int a4, int a5);
    void LeaveCampfirePrematurely();
    void ClientDropNuts(unsigned handle);
    void ClientDiedDropNuts(unsigned handle);
    void ClientTakeDamage_NonDamager(int a, int b);
    void ClientTakeDamage_Damager(RobotVec3 pos, int a, int b);
    RobotOwner *GetOwner() const { return m_owner; }

 private:
    /* Destructor cleanup helper (0x005679a0). */
    void Cleanup();
    /* Spawns one nut pickup of the given type; reached through this (0x00564fc0). */
    void SpawnNuts(unsigned index, unsigned type, int mode);
    /* Drops whatever the owner keeps for the death path (0x00568080). */
    void DropOwnerAttachments();
    /* Pulls the spawn handle out of a networked spawn message (0x00566520). */
    void ReadSpawnHandle(int &handle, int &message);
    /* The base character step vfunc_60 runs first (0x004efd50). */
    void StepRobot(float dt);
    /* The aim point vfunc_60 compares against (0x004ef760). */
    RobotAimPoint *GetAimPoint(RobotVec3 *from);
    /* The campfire path vfunc_60 ends with (0x005613d0). */
    void FireCampfireStep();
};
