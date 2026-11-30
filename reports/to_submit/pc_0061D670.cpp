// verify: python portal/verify.py reports/to_submit/pc_0061D670.cpp --va 0x0061D670 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VAirplanePhysicsTemplate@@@@|vfunc_02@?$ConcreteClassRep@VAirplanePhysicsTemplate@@@|vfunc_02@?$ConcreteClassRep@UAirplanePhysicsTemplate@@@'
// bin: pc
// va: 0x0061D670
// unit: byte twin of xb 0x00202160 (ConcreteClassRep<AirplanePhysicsTemplate>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<AirplanePhysicsTemplate>::vfunc_02 (0x00202160, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082D414;
extern "C" int DAT_0082D418;
extern "C" char DAT_0082D7F4[];
extern "C" int DAT_0082D814;
extern "C" void __cdecl sub_0061CE30(void);
extern "C" void __cdecl sub_00492600(int, int);

class AirplanePhysicsTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<AirplanePhysicsTemplate>::vfunc_02()
{
    sub_00492600(DAT_0082D814, DAT_0082D414);
    DAT_0082D418 = (int)DAT_0082D7F4;
    sub_0061CE30();
}
