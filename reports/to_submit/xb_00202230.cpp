// verify: python portal/verify.py reports/to_submit/xb_00202230.cpp --va 0x00202230 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VAirplaneTemplate@@@@'
// bin: xb
// va: 0x00202230
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_004421C8;
extern "C" int DAT_00447AD4;
extern "C" int DAT_004421CC;
extern "C" char DAT_00447AB4[];
extern "C" char DAT_004420C0[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class AirplaneTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AirplaneTemplate>::vfunc_02()
{
    sub_00070520(DAT_00447AD4, DAT_004421C8);
    DAT_004421CC = (int)DAT_00447AB4;
    sub_00073780((int)DAT_004420C0, 8, 0, 0, 252, 0, 0, 0, 0);
}
