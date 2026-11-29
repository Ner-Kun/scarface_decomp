// verify: python portal/verify.py reports/to_submit/xb_001E75F0.cpp --va 0x001E75F0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VAddressSpawnObject@@@@'
// bin: xb
// va: 0x001E75F0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043D9E4;
extern "C" int DAT_0043D908;
extern "C" int DAT_0043D9E8;
extern "C" char DAT_0043D8E8[];
extern "C" char DAT_0043CAE4[];
extern "C" char DAT_0043CAFC[];
extern "C" char sub_001D8B70[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class AddressSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AddressSpawnObject>::vfunc_02()
{
    sub_00070520(DAT_0043D908, DAT_0043D9E4);
    DAT_0043D9E8 = (int)DAT_0043D8E8;
    sub_00073780((int)DAT_0043CAFC, 8, 0, 0, 0, 0, 0, (int)sub_001D8B70, 0);
    sub_00073780((int)DAT_0043CAE4, 6, 0, 0, 520, 0, 0, 0, 0);
}
