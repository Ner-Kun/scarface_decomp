// verify: python portal/verify.py reports/to_submit/pc_005D9B20.cpp --va 0x005D9B20 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VSystemDialogBox@@'
// bin: pc
// va: 0x005D9B20
// what: Class registration for SystemDialogBox: builds its class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001C3440; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007D7770[];
extern "C" char DAT_007D7780[];
extern "C" char DAT_00827FB0[];
extern "C" int DAT_0082A240;
extern "C" char DAT_0082A244;
extern "C" char sub_005DAAE0[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_005D9A20
{
public:
    Class_005D9A20* sub_005D9A20(int arg);
};

class SystemDialogBox;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<SystemDialogBox>::vfunc_02()
{
    DAT_0082A240 = (int)DAT_00827FB0;
    DAT_0082A244 = 7;
    void* memory = sub_0043CE20(0x10, 4);
    Class_005D9A20* rep = memory ? ((Class_005D9A20*)memory)->sub_005D9A20((int)sub_005DAAE0) : 0;
    sub_00492270((int)DAT_007D7770, (int)DAT_007D7780, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 4, 10);
}
