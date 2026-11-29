// verify: python portal/verify.py reports/to_submit/xb_00222F50.cpp --va 0x00222F50 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VTurfTriggerObject@@@@'
// bin: xb
// va: 0x00222F50
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0044DD90;
extern "C" int DAT_0041BDE0;
extern "C" int DAT_0044DD94;
extern "C" char DAT_0041BDC0[];
extern "C" char DAT_0044DD2C[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class TurfTriggerObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<TurfTriggerObject>::vfunc_02()
{
    sub_00070520(DAT_0041BDE0, DAT_0044DD90);
    DAT_0044DD94 = (int)DAT_0041BDC0;
    sub_00073780((int)DAT_0044DD2C, 2, 0, 0, 36, 0, 0, 0, 0);
}
