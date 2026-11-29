// verify: python portal/verify.py reports/to_submit/xb_001E7A00.cpp --va 0x001E7A00 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VSpawnTemplateGroup@@@@'
// bin: xb
// va: 0x001E7A00
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043DBF4;
extern "C" int DAT_0041BDE0;
extern "C" int DAT_0043DBF8;
extern "C" char DAT_0041BDC0[];
extern "C" char DAT_0043CF10[];
extern "C" char DAT_0043CF28[];
extern "C" char sub_001EA4F0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class SpawnTemplateGroup;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<SpawnTemplateGroup>::vfunc_02()
{
    sub_00070520(DAT_0041BDE0, DAT_0043DBF4);
    DAT_0043DBF8 = (int)DAT_0041BDC0;
    sub_00073780((int)DAT_0043CF28, 8, 0, 0, 0, 0, 0, (int)sub_001EA4F0, 0);
    sub_00073780((int)DAT_0043CF10, 2, 0, 0, 48, 0, 0, 0, 0);
}
