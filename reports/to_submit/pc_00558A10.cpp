// verify: python portal/verify.py reports/to_submit/pc_00558A10.cpp --va 0x00558A10 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VCarAITask_CallForCar@@@@'
// bin: pc
// va: 0x00558A10
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x00149F70 (xb_00149F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_00824F78;
extern "C" int DAT_00824EF4;
extern "C" int DAT_00824F7C;
extern "C" char DAT_00824ED4[];
extern "C" char DAT_007CE2D0[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class CarAITask_CallForCar;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<CarAITask_CallForCar>::vfunc_02()
{
    sub_00492600(DAT_00824EF4, DAT_00824F78);
    DAT_00824F7C = (int)DAT_00824ED4;
    sub_00495A00((int)DAT_007CE2D0, 8, 0, 0, 52, 0, 0, 0, 0);
}
