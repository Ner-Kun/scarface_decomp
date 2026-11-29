// verify: python portal/verify.py reports/to_submit/xb_00201960.cpp --va 0x00201960 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VAirplaneArtTemplate@@@@'
// bin: xb
// va: 0x00201960
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_00441A20;
extern "C" int DAT_004445A4;
extern "C" int DAT_00441A24;
extern "C" char DAT_00444584[];
extern "C" char DAT_004419B4[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class AirplaneArtTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AirplaneArtTemplate>::vfunc_02()
{
    sub_00070520(DAT_004445A4, DAT_00441A20);
    DAT_00441A24 = (int)DAT_00444584;
    sub_00073780((int)DAT_004419B4, 8, 0, 0, 304, 0, 0, 0, 0);
}
