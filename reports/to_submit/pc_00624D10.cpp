// verify: python portal/verify.py reports/to_submit/pc_00624D10.cpp --va 0x00624D10 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VVehicleFixedWeaponTemplate@@@@'
// bin: pc
// va: 0x00624D10
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x002084F0 (xb_002084F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082DAD4;
extern "C" int DAT_0082D764;
extern "C" int DAT_0082DAD8;
extern "C" char DAT_0082D744[];
extern "C" char DAT_007E44B4[];
extern "C" char DAT_007E44C8[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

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
    sub_00492600(DAT_0082D764, DAT_0082DAD4);
    DAT_0082DAD8 = (int)DAT_0082D744;
    sub_00495A00((int)DAT_007E44C8, 16, 0, 0, 36, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E44B4, 8, 0, 0, 40, 0, 0, 0, 0);
}
