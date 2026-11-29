// verify: python portal/verify.py reports/to_submit/xb_001D2AC0.cpp --va 0x001D2AC0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VLightingObject@@@@'
// bin: xb
// va: 0x001D2AC0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043A87C;
extern "C" int DAT_0041BB50;
extern "C" int DAT_0043A880;
extern "C" char DAT_0041BB30[];
extern "C" char DAT_0043A814[];
extern "C" char sub_001C9DC0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class LightingObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<LightingObject>::vfunc_02()
{
    sub_00070520(DAT_0041BB50, DAT_0043A87C);
    DAT_0043A880 = (int)DAT_0041BB30;
    sub_00073780((int)DAT_0043A814, 8, 0, 0, 176, 0, (int)sub_001C9DC0, 0, 0);
}
