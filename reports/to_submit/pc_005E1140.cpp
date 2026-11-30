// verify: python portal/verify.py reports/to_submit/pc_005E1140.cpp --va 0x005E1140 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VEnvironmentObject@@@@|vfunc_02@?$ConcreteClassRep@VEnvironmentObject@@@|vfunc_02@?$ConcreteClassRep@UEnvironmentObject@@@'
// bin: pc
// va: 0x005E1140
// unit: byte twin of xb 0x001C9D60 (ConcreteClassRep<EnvironmentObject>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<EnvironmentObject>::vfunc_02 (0x001C9D60, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082A8D4;
extern "C" int DAT_0082A8D8;
extern "C" char DAT_0080F228[];
extern "C" int DAT_0080F248;
extern "C" void __cdecl sub_005E0750(void);
extern "C" void __cdecl sub_00492600(int, int);

class EnvironmentObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<EnvironmentObject>::vfunc_02()
{
    sub_00492600(DAT_0080F248, DAT_0082A8D4);
    DAT_0082A8D8 = (int)DAT_0080F228;
    sub_005E0750();
}
