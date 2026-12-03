// verify: python portal/verify.py reports/to_submit/pc_00602280.cpp --va 0x00602280 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VDealerSpawnObject@@'
// bin: pc
// va: 0x00602280
// what: Class registration for DealerSpawnObject: builds its class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001E81E0; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DCCA0[];
extern "C" char DAT_007DCCB4[];
extern "C" char DAT_0082BC2C[];
extern "C" int DAT_0082BF68;
extern "C" char sub_005F7C80[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);

class Class_00523020
{
public:
    Class_00523020* sub_00523020(int arg);
};

class DealerSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<DealerSpawnObject>::vfunc_02()
{
    DAT_0082BF68 = (int)DAT_0082BC2C;
    void* memory = sub_0043CE20(0x10, 4);
    Class_00523020* rep = memory ? ((Class_00523020*)memory)->sub_00523020((int)sub_005F7C80) : 0;
    sub_00492270((int)DAT_007DCCA0, (int)DAT_007DCCB4, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 3, 3);
}
