// verify: python portal/verify.py reports/to_submit/xb_001D2F00.cpp --va 0x001D2F00 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VShadowObject@@@@'
// bin: xb
// va: 0x001D2F00
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043ABC8;
extern "C" int DAT_0041BB50;
extern "C" int DAT_0043ABCC;
extern "C" char DAT_0041BB30[];
extern "C" char DAT_0043AB64[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class ShadowObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<ShadowObject>::vfunc_02()
{
    sub_00070520(DAT_0041BB50, DAT_0043ABC8);
    DAT_0043ABCC = (int)DAT_0041BB30;
    sub_00073780((int)DAT_0043AB64, 8, 0, 0, 176, 0, 0, 0, 0);
}
