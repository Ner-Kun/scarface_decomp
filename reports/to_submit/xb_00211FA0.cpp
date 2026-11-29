// verify: python portal/verify.py reports/to_submit/xb_00211FA0.cpp --va 0x00211FA0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VEffectCollectionTemplate@@@@'
// bin: xb
// va: 0x00211FA0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0044BAC0;
extern "C" int DAT_0041C030;
extern "C" int DAT_0044BAC4;
extern "C" char DAT_0041C010[];
extern "C" char DAT_0044BBEC[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class EffectCollectionTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<EffectCollectionTemplate>::vfunc_02()
{
    sub_00070520(DAT_0041C030, DAT_0044BAC0);
    DAT_0044BAC4 = (int)DAT_0041C010;
    sub_00073780((int)DAT_0044BBEC, 8, 0, 0, 36, 0, 0, 0, 0);
}
