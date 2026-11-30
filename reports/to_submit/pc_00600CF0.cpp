// verify: python portal/verify.py reports/to_submit/pc_00600CF0.cpp --va 0x00600CF0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VEnemyCharacterGeneratorSpawnObject@@@@'
// bin: pc
// va: 0x00600CF0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x001E74B0 (xb_001E74B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082BD28;
extern "C" int DAT_0082BCD0;
extern "C" int DAT_0082BD2C;
extern "C" char DAT_0082BCB0[];
extern "C" char DAT_007DBED8[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class EnemyCharacterGeneratorSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<EnemyCharacterGeneratorSpawnObject>::vfunc_02()
{
    sub_00492600(DAT_0082BCD0, DAT_0082BD28);
    DAT_0082BD2C = (int)DAT_0082BCB0;
    sub_00495A00((int)DAT_007DBED8, 2, 0, 0, 248, 0, 0, 0, 0);
}
