// verify: python portal/verify.py reports/to_submit/pc_00527780.cpp --va 0x00527780 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VAITask_Engage@@'
// bin: pc
// va: 0x00527780
// what: Class registration for AITask_Engage: builds its class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0011C7F0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007CAC3C[];
extern "C" char DAT_007CAC4C[];
extern "C" char DAT_00823D9C[];
extern "C" int DAT_00823DEC;
extern "C" char sub_0066CC30[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00526940
{
public:
    Class_00526940* sub_00526940(int arg);
};

class AITask_Engage;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AITask_Engage>::vfunc_02()
{
    DAT_00823DEC = (int)DAT_00823D9C;
    void* memory = sub_0043CE20(0x10, 4);
    Class_00526940* rep = memory ? ((Class_00526940*)memory)->sub_00526940((int)sub_0066CC30) : 0;
    sub_00492270((int)DAT_007CAC3C, (int)DAT_007CAC4C, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 3, 3);
}
