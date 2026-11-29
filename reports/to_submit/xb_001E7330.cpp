// verify: python portal/verify.py reports/to_submit/xb_001E7330.cpp --va 0x001E7330 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VNestSpawnObject@@@@'
// bin: xb
// va: 0x001E7330
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043D8B0;
extern "C" int DAT_0041B60C;
extern "C" int DAT_0043D8B4;
extern "C" char DAT_0041B5EC[];
extern "C" char DAT_0043C304[];
extern "C" char DAT_0043C318[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class NestSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<NestSpawnObject>::vfunc_02()
{
    sub_00070520(DAT_0041B60C, DAT_0043D8B0);
    DAT_0043D8B4 = (int)DAT_0041B5EC;
    sub_00073780((int)DAT_0043C318, 4, 0, 0, 72, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043C304, 6, 0, 0, 68, 0, 0, 0, 0);
}
