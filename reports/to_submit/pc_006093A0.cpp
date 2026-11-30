// verify: python portal/verify.py reports/to_submit/pc_006093A0.cpp --va 0x006093A0 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VWeaponPickup@@@@|vfunc_02@?$ConcreteClassRep@VWeaponPickup@@@|vfunc_02@?$ConcreteClassRep@UWeaponPickup@@@'
// bin: pc
// va: 0x006093A0
// unit: byte twin of xb 0x001EE950 (ConcreteClassRep<WeaponPickup>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<WeaponPickup>::vfunc_02 (0x001EE950, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082C614;
extern "C" int DAT_0082C618;
extern "C" char DAT_0082C150[];
extern "C" int DAT_0082C170;
extern "C" void __cdecl sub_00609320(void);
extern "C" void __cdecl sub_00492600(int, int);

class WeaponPickup;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<WeaponPickup>::vfunc_02()
{
    sub_00492600(DAT_0082C170, DAT_0082C614);
    DAT_0082C618 = (int)DAT_0082C150;
    sub_00609320();
}
