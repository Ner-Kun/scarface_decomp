// verify: python portal/verify.py reports/to_submit/pc_0060D8B0.cpp --va 0x0060D8B0 --bin pc --match 'vfunc_32@MountedWeaponStateProp@@|vfunc_32@MountedWeaponStateProp@'
// bin: pc
// va: 0x0060D8B0
// unit: byte twin of xb 0x001F2BE0 (MountedWeaponStateProp::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// MountedWeaponStateProp::vfunc_32 (0x001F2BE0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0060BEC0(void);

class MountedWeaponStateProp
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_32();
};

void MountedWeaponStateProp::vfunc_32()
{
    sub_0060BEC0();
}
