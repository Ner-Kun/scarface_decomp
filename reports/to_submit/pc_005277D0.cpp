// verify: python portal/verify.py reports/to_submit/pc_005277D0.cpp --va 0x005277D0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VAITask_ForcedIntimidation@@'
// bin: pc
// va: 0x005277D0
// what: Class registration for AITask_ForcedIntimidation: builds its class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0011C840; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007CB2A0[];
extern "C" char DAT_007CB2BC[];
extern "C" char DAT_00823D9C[];
extern "C" int DAT_00824340;
extern "C" char sub_00532C60[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00526A60
{
public:
    Class_00526A60* sub_00526A60(int arg);
};

class AITask_ForcedIntimidation;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AITask_ForcedIntimidation>::vfunc_02()
{
    DAT_00824340 = (int)DAT_00823D9C;
    void* memory = sub_0043CE20(0x10, 4);
    Class_00526A60* rep = memory ? ((Class_00526A60*)memory)->sub_00526A60((int)sub_00532C60) : 0;
    sub_00492270((int)DAT_007CB2A0, (int)DAT_007CB2BC, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 3, 3);
}
