// verify: python portal/verify.py reports/to_submit/xb_0017A820.cpp --va 0x0017A820 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VInventoryType@@@@'
// bin: xb
// va: 0x0017A820
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043145C;
extern "C" int DAT_0041B60C;
extern "C" int DAT_00431460;
extern "C" char DAT_0041B5EC[];
extern "C" char DAT_004314B0[];
extern "C" char DAT_004314BC[];
extern "C" char sub_0017A6A0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class InventoryType;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<InventoryType>::vfunc_02()
{
    sub_00070520(DAT_0041B60C, DAT_0043145C);
    DAT_00431460 = (int)DAT_0041B5EC;
    sub_00073780((int)DAT_004314BC, 8, 0, 0, 64, 0, (int)sub_0017A6A0, 0, 0);
    sub_00073780((int)DAT_004314B0, 2, 0, 0, 68, 0, 0, 0, 0);
}
