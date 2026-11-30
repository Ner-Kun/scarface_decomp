// verify: python portal/verify.py reports/to_submit/pc_005EFD40.cpp --va 0x005EFD40 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VLocatableSoundObject@@@@|vfunc_02@?$ConcreteClassRep@VLocatableSoundObject@@@|vfunc_02@?$ConcreteClassRep@ULocatableSoundObject@@@'
// bin: pc
// va: 0x005EFD40
// unit: byte twin of xb 0x001D6E00 (ConcreteClassRep<LocatableSoundObject>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<LocatableSoundObject>::vfunc_02 (0x001D6E00, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082B580;
extern "C" int DAT_0082B584;
extern "C" char DAT_0080F254[];
extern "C" int DAT_0080F274;
extern "C" void __cdecl sub_005EFC80(void);
extern "C" void __cdecl sub_00492600(int, int);

class LocatableSoundObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<LocatableSoundObject>::vfunc_02()
{
    sub_00492600(DAT_0080F274, DAT_0082B580);
    DAT_0082B584 = (int)DAT_0080F254;
    sub_005EFC80();
}
