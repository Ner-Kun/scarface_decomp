// verify: python portal/verify.py reports/to_submit/xb_0017AA80.cpp --va 0x0017AA80 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VInventoryOwner@@@@'
// bin: xb
// va: 0x0017AA80
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043160C;
extern "C" int DAT_0041B8D8;
extern "C" int DAT_00431610;
extern "C" char DAT_0041B8B8[];
extern "C" char DAT_00431618[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class InventoryOwner;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<InventoryOwner>::vfunc_02()
{
    sub_00070520(DAT_0041B8D8, DAT_0043160C);
    DAT_00431610 = (int)DAT_0041B8B8;
    sub_00073780((int)DAT_00431618, 2, 0, 0, 168, 0, 0, 0, 0);
}
