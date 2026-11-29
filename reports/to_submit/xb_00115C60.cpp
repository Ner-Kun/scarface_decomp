// verify: python portal/verify.py reports/to_submit/xb_00115C60.cpp --va 0x00115C60 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VPathGroup@@@@'
// bin: xb
// va: 0x00115C60
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0042871C;
extern "C" int DAT_0041B60C;
extern "C" int DAT_00428720;
extern "C" char DAT_0041B5EC[];
extern "C" char DAT_004286C4[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class PathGroup;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<PathGroup>::vfunc_02()
{
    sub_00070520(DAT_0041B60C, DAT_0042871C);
    DAT_00428720 = (int)DAT_0041B5EC;
    sub_00073780((int)DAT_004286C4, 6, 0, 0, 64, 0, 0, 0, 0);
}
