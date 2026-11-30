// verify: python portal/verify.py reports/to_submit/pc_005FF150.cpp --va 0x005FF150 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VPropSpawnObject@@@@|vfunc_02@?$ConcreteClassRep@VPropSpawnObject@@@|vfunc_02@?$ConcreteClassRep@UPropSpawnObject@@@'
// bin: pc
// va: 0x005FF150
// unit: byte twin of xb 0x001E5BD0 (ConcreteClassRep<PropSpawnObject>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<PropSpawnObject>::vfunc_02 (0x001E5BD0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082BBC8;
extern "C" int DAT_0082BBCC;
extern "C" char DAT_0082BC2C[];
extern "C" int DAT_0082BC4C;
extern "C" void __cdecl sub_005FEFA0(void);
extern "C" void __cdecl sub_00492600(int, int);

class PropSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<PropSpawnObject>::vfunc_02()
{
    sub_00492600(DAT_0082BC4C, DAT_0082BBC8);
    DAT_0082BBCC = (int)DAT_0082BC2C;
    sub_005FEFA0();
}
