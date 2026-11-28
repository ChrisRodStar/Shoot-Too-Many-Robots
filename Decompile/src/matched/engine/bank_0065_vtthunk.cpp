/* bank_0065: vtable tail-call thunks.
 *
 * 55 units are the same 17/20-byte body:
 *     mov  eax,ecx            ; self
 *     mov  ecx,[esp+4]        ; other
 *     mov  edx,[ecx]          ; other->vtbl
 *     mov  [esp+4],eax        ; outgoing arg0 = self
 *     mov  eax,[edx+OFF]      ; vtbl[OFF/4]
 *     jmp  eax                ; tail call: other->fn(self)
 * i.e. a __fastcall wrapper that forwards to a virtual function of a
 * second object, passing the incoming receiver as the single stack
 * argument.  The vtable slot is OFF/4.  MSVC only emits the tail-call
 * form from C++ member-pointer syntax, so this unit is C++.
 */

struct Obj;
typedef struct Vtbl {
    void (__thiscall *s0)(Obj *, void *);
    void (__thiscall *s1)(Obj *, void *);
    void (__thiscall *s2)(Obj *, void *);
    void (__thiscall *s3)(Obj *, void *);
    void (__thiscall *s4)(Obj *, void *);
    void (__thiscall *s5)(Obj *, void *);
    void (__thiscall *s6)(Obj *, void *);
    void (__thiscall *s7)(Obj *, void *);
    void (__thiscall *s8)(Obj *, void *);
    void (__thiscall *s9)(Obj *, void *);
    void (__thiscall *s10)(Obj *, void *);
    void (__thiscall *s11)(Obj *, void *);
    void (__thiscall *s12)(Obj *, void *);
    void (__thiscall *s13)(Obj *, void *);
    void (__thiscall *s14)(Obj *, void *);
    void (__thiscall *s15)(Obj *, void *);
    void (__thiscall *s16)(Obj *, void *);
    void (__thiscall *s17)(Obj *, void *);
    void (__thiscall *s18)(Obj *, void *);
    void (__thiscall *s19)(Obj *, void *);
    void (__thiscall *s20)(Obj *, void *);
    void (__thiscall *s21)(Obj *, void *);
    void (__thiscall *s22)(Obj *, void *);
    void (__thiscall *s23)(Obj *, void *);
    void (__thiscall *s24)(Obj *, void *);
    void (__thiscall *s25)(Obj *, void *);
    void (__thiscall *s26)(Obj *, void *);
    void (__thiscall *s27)(Obj *, void *);
    void (__thiscall *s28)(Obj *, void *);
    void (__thiscall *s29)(Obj *, void *);
    void (__thiscall *s30)(Obj *, void *);
    void (__thiscall *s31)(Obj *, void *);
    void (__thiscall *s32)(Obj *, void *);
    void (__thiscall *s33)(Obj *, void *);
    void (__thiscall *s34)(Obj *, void *);
    void (__thiscall *s35)(Obj *, void *);
    void (__thiscall *s36)(Obj *, void *);
    void (__thiscall *s37)(Obj *, void *);
    void (__thiscall *s38)(Obj *, void *);
    void (__thiscall *s39)(Obj *, void *);
    void (__thiscall *s40)(Obj *, void *);
    void (__thiscall *s41)(Obj *, void *);
    void (__thiscall *s42)(Obj *, void *);
    void (__thiscall *s43)(Obj *, void *);
    void (__thiscall *s44)(Obj *, void *);
    void (__thiscall *s45)(Obj *, void *);
    void (__thiscall *s46)(Obj *, void *);
    void (__thiscall *s47)(Obj *, void *);
    void (__thiscall *s48)(Obj *, void *);
    void (__thiscall *s49)(Obj *, void *);
    void (__thiscall *s50)(Obj *, void *);
    void (__thiscall *s51)(Obj *, void *);
    void (__thiscall *s52)(Obj *, void *);
    void (__thiscall *s53)(Obj *, void *);
    void (__thiscall *s54)(Obj *, void *);
    void (__thiscall *s55)(Obj *, void *);
    void (__thiscall *s56)(Obj *, void *);
    void (__thiscall *s57)(Obj *, void *);
    void (__thiscall *s58)(Obj *, void *);
    void (__thiscall *s59)(Obj *, void *);
    void (__thiscall *s60)(Obj *, void *);
    void (__thiscall *s61)(Obj *, void *);
    void (__thiscall *s62)(Obj *, void *);
    void (__thiscall *s63)(Obj *, void *);
    void (__thiscall *s64)(Obj *, void *);
    void (__thiscall *s65)(Obj *, void *);
    void (__thiscall *s66)(Obj *, void *);
    void (__thiscall *s67)(Obj *, void *);
    void (__thiscall *s68)(Obj *, void *);
    void (__thiscall *s69)(Obj *, void *);
    void (__thiscall *s70)(Obj *, void *);
    void (__thiscall *s71)(Obj *, void *);
    void (__thiscall *s72)(Obj *, void *);
    void (__thiscall *s73)(Obj *, void *);
    void (__thiscall *s74)(Obj *, void *);
    void (__thiscall *s75)(Obj *, void *);
    void (__thiscall *s76)(Obj *, void *);
    void (__thiscall *s77)(Obj *, void *);
    void (__thiscall *s78)(Obj *, void *);
    void (__thiscall *s79)(Obj *, void *);
    void (__thiscall *s80)(Obj *, void *);
    void (__thiscall *s81)(Obj *, void *);
    void (__thiscall *s82)(Obj *, void *);
    void (__thiscall *s83)(Obj *, void *);
    void (__thiscall *s84)(Obj *, void *);
    void (__thiscall *s85)(Obj *, void *);
    void (__thiscall *s86)(Obj *, void *);
    void (__thiscall *s87)(Obj *, void *);
    void (__thiscall *s88)(Obj *, void *);
    void (__thiscall *s89)(Obj *, void *);
    void (__thiscall *s90)(Obj *, void *);
    void (__thiscall *s91)(Obj *, void *);
    void (__thiscall *s92)(Obj *, void *);
    void (__thiscall *s93)(Obj *, void *);
    void (__thiscall *s94)(Obj *, void *);
    void (__thiscall *s95)(Obj *, void *);
    void (__thiscall *s96)(Obj *, void *);
    void (__thiscall *s97)(Obj *, void *);
    void (__thiscall *s98)(Obj *, void *);
} Vtbl;
struct Obj { Vtbl *vt; };

extern "C" void __fastcall FUN_00796a40(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s98(other, self);
}
extern "C" void __fastcall FUN_00796b00(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s79(other, self);
}
extern "C" void __fastcall FUN_00796b60(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s76(other, self);
}
extern "C" void __fastcall FUN_00796c30(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s74(other, self);
}
extern "C" void __fastcall FUN_00796c90(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s73(other, self);
}
extern "C" void __fastcall FUN_00796cf0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s72(other, self);
}
extern "C" void __fastcall FUN_00796d50(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s71(other, self);
}
extern "C" void __fastcall FUN_00796db0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s70(other, self);
}
extern "C" void __fastcall FUN_00796e10(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s69(other, self);
}
extern "C" void __fastcall FUN_00796e70(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s68(other, self);
}
extern "C" void __fastcall FUN_00796ed0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s67(other, self);
}
extern "C" void __fastcall FUN_00796f30(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s66(other, self);
}
extern "C" void __fastcall FUN_00796ff0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s65(other, self);
}
extern "C" void __fastcall FUN_00797050(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s64(other, self);
}
extern "C" void __fastcall FUN_007970b0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s63(other, self);
}
extern "C" void __fastcall FUN_00797110(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s62(other, self);
}
extern "C" void __fastcall FUN_00797170(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s61(other, self);
}
extern "C" void __fastcall FUN_007971d0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s60(other, self);
}
extern "C" void __fastcall FUN_00797230(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s59(other, self);
}
extern "C" void __fastcall FUN_00797290(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s58(other, self);
}
extern "C" void __fastcall FUN_007972f0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s57(other, self);
}
extern "C" void __fastcall FUN_00797350(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s56(other, self);
}
extern "C" void __fastcall FUN_007973b0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s55(other, self);
}
extern "C" void __fastcall FUN_00797410(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s54(other, self);
}
extern "C" void __fastcall FUN_00797470(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s53(other, self);
}
extern "C" void __fastcall FUN_00797520(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s52(other, self);
}
extern "C" void __fastcall FUN_00797580(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s51(other, self);
}
extern "C" void __fastcall FUN_007975f0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s50(other, self);
}
extern "C" void __fastcall FUN_00797650(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s49(other, self);
}
extern "C" void __fastcall FUN_007976b0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s48(other, self);
}
extern "C" void __fastcall FUN_00797710(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s47(other, self);
}
extern "C" void __fastcall FUN_00797770(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s46(other, self);
}
extern "C" void __fastcall FUN_007977d0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s45(other, self);
}
extern "C" void __fastcall FUN_00797890(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s44(other, self);
}
extern "C" void __fastcall FUN_00797950(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s43(other, self);
}
extern "C" void __fastcall FUN_00797a30(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s42(other, self);
}
extern "C" void __fastcall FUN_00797b00(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s41(other, self);
}
extern "C" void __fastcall FUN_00797bd0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s40(other, self);
}
extern "C" void __fastcall FUN_00797ca0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s39(other, self);
}
extern "C" void __fastcall FUN_00797d70(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s38(other, self);
}
extern "C" void __fastcall FUN_00797e40(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s37(other, self);
}
extern "C" void __fastcall FUN_00797f10(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s36(other, self);
}
extern "C" void __fastcall FUN_00797fe0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s35(other, self);
}
extern "C" void __fastcall FUN_007980b0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s34(other, self);
}
extern "C" void __fastcall FUN_00798180(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s33(other, self);
}
extern "C" void __fastcall FUN_00798260(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s32(other, self);
}
extern "C" void __fastcall FUN_00798330(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s31(other, self);
}
extern "C" void __fastcall FUN_00798410(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s30(other, self);
}
extern "C" void __fastcall FUN_007984f0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s29(other, self);
}
extern "C" void __fastcall FUN_007985c0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s28(other, self);
}
extern "C" void __fastcall FUN_00798680(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s25(other, self);
}
extern "C" void __fastcall FUN_00798740(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s24(other, self);
}
extern "C" void __fastcall FUN_007987a0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s23(other, self);
}
extern "C" void __fastcall FUN_00798800(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s22(other, self);
}
extern "C" void __fastcall FUN_007988d0(void *self, int unused, Obj *other)
{
    (void)unused;
    other->vt->s21(other, self);
}
