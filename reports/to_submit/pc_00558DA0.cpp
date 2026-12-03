// verify: python portal/verify.py reports/to_submit/pc_00558DA0.cpp --va 0x00558DA0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VVehicleAI@@'
// bin: pc
// va: 0x00558DA0
// what: Class registration for VehicleAI: builds its class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x0014A0E0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007CE494[];
extern "C" char DAT_007CE4A0[];
extern "C" char DAT_007CE4B4[];
extern "C" char sub_00559160[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00526940
{
public:
    Class_00526940* sub_00526940(int arg);
};

class VehicleAI;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleAI>::vfunc_02()
{
    sub_00495A00((int)DAT_007CE4B4, 2, 0, 0, 32, 0, 0, 0, 0);
    void* memory = sub_0043CE20(0x10, 4);
    Class_00526940* rep = memory ? ((Class_00526940*)memory)->sub_00526940((int)sub_00559160) : 0;
    sub_00492270((int)DAT_007CE494, (int)DAT_007CE4A0, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 3, 3);
}
