// verify: python portal/verify.py reports/to_submit/pc_00636430.cpp --va 0x00636430 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VTrafficCar@@@@|vfunc_02@?$ConcreteClassRep@VTrafficCar@@@|vfunc_02@?$ConcreteClassRep@UTrafficCar@@@'
// bin: pc
// va: 0x00636430
// unit: byte twin of xb 0x00217140 (ConcreteClassRep<TrafficCar>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<TrafficCar>::vfunc_02 (0x00217140, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082EA04;
extern "C" int DAT_0082EA08;
extern "C" char DAT_0082E378[];
extern "C" int DAT_0082E398;
extern "C" void __cdecl sub_006363A0(void);
extern "C" void __cdecl sub_00492600(int, int);

class TrafficCar;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<TrafficCar>::vfunc_02()
{
    sub_00492600(DAT_0082E398, DAT_0082EA04);
    DAT_0082EA08 = (int)DAT_0082E378;
    sub_006363A0();
}
