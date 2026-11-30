// verify: python portal/verify.py reports/to_submit/pc_00642870.cpp --va 0x00642870 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VVisibilityTriggerObject@@@@|vfunc_02@?$ConcreteClassRep@VVisibilityTriggerObject@@@|vfunc_02@?$ConcreteClassRep@UVisibilityTriggerObject@@@'
// bin: pc
// va: 0x00642870
// what: Static initialiser for VisibilityTriggerObject's class record: fills in two of its fields (one through sub_00070520) at program start.
// how: twin
// unit: byte twin of xb 0x00223020 (ConcreteClassRep<VisibilityTriggerObject>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<VisibilityTriggerObject>::vfunc_02 (0x00223020, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082FE2C;
extern "C" int DAT_0082FE30;
extern "C" char DAT_0080F3E0[];
extern "C" int DAT_0080F400;
extern "C" void __cdecl sub_006427F0(void);
extern "C" void __cdecl sub_00492600(int, int);

class VisibilityTriggerObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VisibilityTriggerObject>::vfunc_02()
{
    sub_00492600(DAT_0080F400, DAT_0082FE2C);
    DAT_0082FE30 = (int)DAT_0080F3E0;
    sub_006427F0();
}
