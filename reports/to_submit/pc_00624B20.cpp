// verify: python portal/verify.py reports/to_submit/pc_00624B20.cpp --va 0x00624B20 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VVehicleSirenTemplate@@@@'
// bin: pc
// va: 0x00624B20
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// how: twin
// unit: byte twin of xb 0x00208400 (xb_00208400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082DA7C;
extern "C" int DAT_0082D764;
extern "C" int DAT_0082DA80;
extern "C" char DAT_0082D744[];
extern "C" char DAT_007E4460[];
extern "C" char DAT_007E4470[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class VehicleSirenTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleSirenTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082D764, DAT_0082DA7C);
    DAT_0082DA80 = (int)DAT_0082D744;
    sub_00495A00((int)DAT_007E4470, 8, 0, 0, 48, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007E4460, 16, 0, 0, 156, 0, 0, 0, 0);
}
