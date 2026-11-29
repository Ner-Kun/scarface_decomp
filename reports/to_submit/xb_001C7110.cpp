// verify: python portal/verify.py reports/to_submit/xb_001C7110.cpp --va 0x001C7110 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VLoadObject@@@@'
// bin: xb
// va: 0x001C7110
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_004387BC;
extern "C" int DAT_0041BDE0;
extern "C" int DAT_004387C0;
extern "C" char DAT_0041BDC0[];
extern "C" char DAT_0043874C[];
extern "C" char DAT_0043875C[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class LoadObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<LoadObject>::vfunc_02()
{
    sub_00070520(DAT_0041BDE0, DAT_004387BC);
    DAT_004387C0 = (int)DAT_0041BDC0;
    sub_00073780((int)DAT_0043875C, 15, 0, 0, 40, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043874C, 8, 0, 0, 32, 0, 0, 0, 0);
}
