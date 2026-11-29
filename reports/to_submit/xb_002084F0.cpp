// verify: python portal/verify.py reports/to_submit/xb_002084F0.cpp --va 0x002084F0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VVehicleFixedWeaponTemplate@@@@'
// bin: xb
// va: 0x002084F0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_00447898;
extern "C" int DAT_00444688;
extern "C" int DAT_0044789C;
extern "C" char DAT_00444668[];
extern "C" char DAT_0044600C[];
extern "C" char DAT_00446020[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class VehicleFixedWeaponTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleFixedWeaponTemplate>::vfunc_02()
{
    sub_00070520(DAT_00444688, DAT_00447898);
    DAT_0044789C = (int)DAT_00444668;
    sub_00073780((int)DAT_00446020, 16, 0, 0, 36, 0, 0, 0, 0);
    sub_00073780((int)DAT_0044600C, 8, 0, 0, 40, 0, 0, 0, 0);
}
