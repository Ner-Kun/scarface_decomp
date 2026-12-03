// verify: python portal/verify.py reports/to_submit/pc_00446860.cpp --va 0x00446860 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VGameSet@@'
// bin: pc
// va: 0x00446860
// what: Class registration for GameSet: builds its class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0002D6E0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007BEB44[];
extern "C" char DAT_007BEB4C[];
extern "C" int DAT_0080F0C0;
extern "C" char DAT_0080F228[];
extern "C" char sub_0040A530[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_004467F0
{
public:
    Class_004467F0* sub_004467F0(int arg);
};

class GameSet;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<GameSet>::vfunc_02()
{
    DAT_0080F0C0 = (int)DAT_0080F228;
    void* memory = sub_0043CE20(0x10, 4);
    Class_004467F0* rep = memory ? ((Class_004467F0*)memory)->sub_004467F0((int)sub_0040A530) : 0;
    sub_00492270((int)DAT_007BEB44, (int)DAT_007BEB4C, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
}
