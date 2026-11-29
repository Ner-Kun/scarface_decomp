// verify: python portal/verify.py reports/to_submit/xb_001CF0C0.cpp --va 0x001CF0C0 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VShaftAndDiscMarker@@@@'
// bin: xb
// va: 0x001CF0C0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0043A244;
extern "C" int DAT_0043A218;
extern "C" int DAT_0043A248;
extern "C" char DAT_0043A1F8[];
extern "C" char DAT_0043A294[];
extern "C" char DAT_0043A2A0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class ShaftAndDiscMarker;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<ShaftAndDiscMarker>::vfunc_02()
{
    sub_00070520(DAT_0043A218, DAT_0043A244);
    DAT_0043A248 = (int)DAT_0043A1F8;
    sub_00073780((int)DAT_0043A2A0, 2, 0, 0, 216, 0, 0, 0, 0);
    sub_00073780((int)DAT_0043A294, 4, 0, 0, 221, 0, 0, 0, 0);
}
