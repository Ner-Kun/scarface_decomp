// verify: python portal/verify.py reports/to_submit/pc_00621CC0.cpp --va 0x00621CC0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VVehicleDamagePropagationProperties@@@@|vfunc_02@?$ConcreteClassRep@VVehicleDamagePropagationProperties@@@|vfunc_02@?$ConcreteClassRep@UVehicleDamagePropagationProperties@@@'
// bin: pc
// va: 0x00621CC0
// what: Static initialiser for VehicleDamagePropagationProperties's class record: fills in two of its fields (one through sub_00070520) at program start.
// how: twin
// unit: byte twin of xb 0x00205D30 (ConcreteClassRep<VehicleDamagePropagationProperties>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<VehicleDamagePropagationProperties>::vfunc_02 (0x00205D30, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082D7E8;
extern "C" int DAT_0082D7EC;
extern "C" char DAT_0080F3E0[];
extern "C" int DAT_0080F400;
extern "C" void __cdecl sub_00620BE0(void);
extern "C" void __cdecl sub_00492600(int, int);

class VehicleDamagePropagationProperties;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleDamagePropagationProperties>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_0082D7E8);
    DAT_0082D7EC = (int)DAT_0080F3E0;
    sub_00620BE0();
}
