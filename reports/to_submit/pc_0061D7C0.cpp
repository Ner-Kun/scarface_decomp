// verify: python portal/verify.py reports/to_submit/pc_0061D7C0.cpp --va 0x0061D7C0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VAirplaneTemplate@@@@'
// bin: pc
// va: 0x0061D7C0
// what: Slot 2 of the class's ConcreteClassRep: links its namespaces (two globals), stores a table address, then sub_00073780 with the class record.
// how: twin
// unit: byte twin of xb 0x00202230 (xb_00202230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0082D440;
extern "C" int DAT_0082DCE4;
extern "C" int DAT_0082D444;
extern "C" char DAT_0082DCC4[];
extern "C" char DAT_007E0A68[];
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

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
    sub_00492600(DAT_0082DCE4, DAT_0082D440);
    DAT_0082D444 = (int)DAT_0082DCC4;
    sub_00495A00((int)DAT_007E0A68, 8, 0, 0, 252, 0, 0, 0, 0);
}
