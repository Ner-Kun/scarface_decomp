// verify: python portal/verify.py reports/to_submit/xb_001EE7F0.cpp --va 0x001EE7F0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VStatePropSnapToWaterTemplate@@@@'
// bin: xb
// va: 0x001EE7F0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043E78C;
extern "C" int DAT_0043E170;
extern "C" int DAT_0043E790;
extern "C" char DAT_0043E150[];
extern "C" char DAT_0043E63C[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class StatePropSnapToWaterTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<StatePropSnapToWaterTemplate>::vfunc_02()
{
    sub_00070520(DAT_0043E170, DAT_0043E78C);
    DAT_0043E790 = (int)DAT_0043E150;
    sub_00073780((int)DAT_0043E63C, 6, 0, 0, 36, 0, 0, 0, 0);
}
