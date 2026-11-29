// verify: python portal/verify.py reports/to_submit/xb_001E7520.cpp --va 0x001E7520 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VEnemyVehicleGenerator@@@@'
// bin: xb
// va: 0x001E7520
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043D98C;
extern "C" int DAT_0043D908;
extern "C" int DAT_0043D990;
extern "C" char DAT_0043D8E8[];
extern "C" char DAT_0043CA88[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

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
    sub_00070520(DAT_0043D908, DAT_0043D98C);
    DAT_0043D990 = (int)DAT_0043D8E8;
    sub_00073780((int)DAT_0043CA88, 6, 0, 0, 500, 0, 0, 0, 0);
}
