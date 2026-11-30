// verify: python portal/verify.py reports/to_submit/pc_0063B700.cpp --va 0x0063B700 --bin pc --match 'vfunc_04@BoatDrivingRewardsObject@@|vfunc_04@BoatDrivingRewardsObject@'
// bin: pc
// va: 0x0063B700
// unit: byte twin of xb 0x0021C550 (BoatDrivingRewardsObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatDrivingRewardsObject::vfunc_04 (0x0021C550, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0063B6A0(void);

class BoatDrivingRewardsObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
};

void BoatDrivingRewardsObject::vfunc_04()
{
    sub_0063B6A0();
}
