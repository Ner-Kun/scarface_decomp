// verify: python portal/verify.py reports/to_submit/xb_001CE120.cpp --va 0x001CE120 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VPauseMenuPage@@'
// bin: xb
// va: 0x001CE120
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address and a kind byte, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_00439D40;
extern "C" int DAT_00436684;
extern "C" int DAT_00439D44;
extern "C" char DAT_00436664[];
extern "C" char DAT_00439ED8[];
extern "C" char DAT_00439EE4[];
extern "C" char DAT_00439D48;
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class PauseMenuPage;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<PauseMenuPage>::vfunc_02()
{
    sub_00070520(DAT_00436684, DAT_00439D40);
    DAT_00439D44 = (int)DAT_00436664;
    DAT_00439D48 = 7;
    sub_00073780((int)DAT_00439EE4, 2, 0, 0, 116, 0, 0, 0, 0);
    sub_00073780((int)DAT_00439ED8, 4, 0, 0, 120, 0, 0, 0, 0);
}
