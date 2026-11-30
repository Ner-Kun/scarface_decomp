// verify: python portal/verify.py reports/to_submit/pc_0059C880.cpp --va 0x0059C880 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VFireObject@@@@|vfunc_02@?$ConcreteClassRep@VFireObject@@@|vfunc_02@?$ConcreteClassRep@UFireObject@@@'
// bin: pc
// va: 0x0059C880
// unit: byte twin of xb 0x00188BA0 (ConcreteClassRep<FireObject>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<FireObject>::vfunc_02 (0x00188BA0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008274BC;
extern "C" int DAT_008274C0;
extern "C" char DAT_0080F018[];
extern "C" int DAT_0080F038;
extern "C" void __cdecl sub_0059C710(void);
extern "C" void __cdecl sub_00492600(int, int);

class FireObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<FireObject>::vfunc_02()
{
    sub_00492600(DAT_0080F038, DAT_008274BC);
    DAT_008274C0 = (int)DAT_0080F018;
    sub_0059C710();
}
