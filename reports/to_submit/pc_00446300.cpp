// verify: python portal/verify.py reports/to_submit/pc_00446300.cpp --va 0x00446300 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VGameGroup@@'
// bin: pc
// va: 0x00446300
// what: Class registration for GameGroup: builds its class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0002D2E0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007BE9E4[];
extern "C" char DAT_007BE9F0[];
extern "C" int DAT_0080EFE4;
extern "C" char DAT_0080F09C[];
extern "C" char sub_00441B60[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00446280
{
public:
    Class_00446280* sub_00446280(int arg);
};

class GameGroup;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<GameGroup>::vfunc_02()
{
    DAT_0080EFE4 = (int)DAT_0080F09C;
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446280* rep = memory ? ((Class_00446280*)memory)->sub_00446280((int)sub_00441B60) : 0;
    sub_00492270((int)DAT_007BE9E4, (int)DAT_007BE9F0, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 2, 2);
}
