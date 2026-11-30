// verify: python portal/verify.py reports/to_submit/pc_00619620.cpp --va 0x00619620 --bin pc --match 'vfunc_02@?$ConcreteClassRep@VWeaponDecalTemplate@@@@|vfunc_02@?$ConcreteClassRep@VWeaponDecalTemplate@@@|vfunc_02@?$ConcreteClassRep@UWeaponDecalTemplate@@@'
// bin: pc
// va: 0x00619620
// unit: byte twin of xb 0x001FE510 (ConcreteClassRep<WeaponDecalTemplate>::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CollisionSurfaceType>::vfunc_02 (0x00011450), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<WeaponDecalTemplate>::vfunc_02 (0x001FE510, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082D210;
extern "C" int DAT_0082D214;
extern "C" char DAT_0080F61C[];
extern "C" int DAT_0080F63C;
extern "C" void __cdecl sub_00618EC0(void);
extern "C" void __cdecl sub_00492600(int, int);

class WeaponDecalTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<WeaponDecalTemplate>::vfunc_02()
{
    sub_00492600(DAT_0080F63C, DAT_0082D210);
    DAT_0082D214 = (int)DAT_0080F61C;
    sub_00618EC0();
}
