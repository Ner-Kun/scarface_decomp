// verify: python portal/verify.py reports/to_submit/xb_00208400.cpp --va 0x00208400 --bin xb --match 'vfunc_02@?$ConcreteClassRep@VVehicleSirenTemplate@@@@'
// bin: xb
// va: 0x00208400
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then registers its fields (sub_00073780).
// unit: twin of 0x00024EF0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_00447840;
extern "C" int DAT_00444688;
extern "C" int DAT_00447844;
extern "C" char DAT_00444668[];
extern "C" char DAT_00445FB8[];
extern "C" char DAT_00445FC8[];
extern "C" void __cdecl sub_00070520(int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

class VehicleSirenTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleSirenTemplate>::vfunc_02()
{
    sub_00070520(DAT_00444688, DAT_00447840);
    DAT_00447844 = (int)DAT_00444668;
    sub_00073780((int)DAT_00445FC8, 8, 0, 0, 48, 0, 0, 0, 0);
    sub_00073780((int)DAT_00445FB8, 16, 0, 0, 156, 0, 0, 0, 0);
}
