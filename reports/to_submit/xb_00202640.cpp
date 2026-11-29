// verify: python portal/verify.py reports/to_submit/xb_00202640.cpp --va 0x00202640 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VBoatArtTemplate@@@@'
// bin: xb
// va: 0x00202640
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_004424F4;
extern "C" int DAT_004445A4;
extern "C" int DAT_004424F8;
extern "C" char DAT_00444584[];
extern "C" char DAT_0044231C[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class BoatArtTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<BoatArtTemplate>::vfunc_02()
{
    sub_00070520(DAT_004445A4, DAT_004424F4);
    DAT_004424F8 = (int)DAT_00444584;
    sub_00073780((int)DAT_0044231C, 8, 0, 0, 312, 0, 0, 0, 0);
}
