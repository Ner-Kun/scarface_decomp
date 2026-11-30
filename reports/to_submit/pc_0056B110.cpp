// verify: python portal/verify.py reports/to_submit/pc_0056B110.cpp --va 0x0056B110 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VGenericCharacterCamera@@@@|vfunc_02@?$ConcreteClassRep@VGenericCharacterCamera@@@|vfunc_02@?$ConcreteClassRep@UGenericCharacterCamera@@@'
// bin: pc
// va: 0x0056B110
// unit: byte twin of xb 0x0015CF90 (ConcreteClassRep<GenericCharacterCamera>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<GenericCharacterCamera>::vfunc_02 (0x0015CF90, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008254B0;
extern "C" int DAT_008254B4;
extern "C" char DAT_0082537C[];
extern "C" int DAT_0082539C;
extern "C" void __cdecl sub_0056A960(void);
extern "C" void __cdecl sub_00492600(int, int);

class GenericCharacterCamera;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<GenericCharacterCamera>::vfunc_02()
{
    sub_00492600(DAT_0082539C, DAT_008254B0);
    DAT_008254B4 = (int)DAT_0082537C;
    sub_0056A960();
}
