// verify: python portal/verify.py reports/to_submit/pc_00600DE0.cpp --va 0x00600DE0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VEnemyVehicleGenerator@@@@'
// bin: pc
// va: 0x00600DE0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x001E7520 (xb_001E7520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082BD54;
extern "C" int DAT_0082BCD0;
extern "C" int DAT_0082BD58;
extern "C" char DAT_0082BCB0[];
extern "C" char DAT_007DBEE8[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class EnemyVehicleGenerator;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<EnemyVehicleGenerator>::vfunc_02()
{
    sub_00492600(DAT_0082BCD0, DAT_0082BD54);
    DAT_0082BD58 = (int)DAT_0082BCB0;
    sub_00495A00((int)DAT_007DBEE8, 6, 0, 0, 500, 0, 0, 0, 0);
}
