// verify: python portal/verify.py reports/to_submit/xb_001E74B0.cpp --va 0x001E74B0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VEnemyCharacterGeneratorSpawnObject@@@@'
// bin: xb
// va: 0x001E74B0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043D960;
extern "C" int DAT_0043D908;
extern "C" int DAT_0043D964;
extern "C" char DAT_0043D8E8[];
extern "C" char DAT_0043CA78[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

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
    sub_00070520(DAT_0043D908, DAT_0043D960);
    DAT_0043D964 = (int)DAT_0043D8E8;
    sub_00073780((int)DAT_0043CA78, 2, 0, 0, 248, 0, 0, 0, 0);
}
