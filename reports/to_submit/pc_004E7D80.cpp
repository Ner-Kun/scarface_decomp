// verify: python portal/verify.py reports/to_submit/pc_004E7D80.cpp --va 0x004E7D80 --bin pc --match 'vfunc_02@WeaponStreamingClient@@|vfunc_02@WeaponStreamingClient@'
// bin: pc
// va: 0x004E7D80
// unit: byte twin of xb 0x000EED60 (WeaponStreamingClient::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// WeaponStreamingClient::vfunc_02 (0x000EED60, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0040A4A0(void);
extern "C" void __cdecl sub_0058B580(void);

class WeaponStreamingClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual bool vfunc_02();
};

bool WeaponStreamingClient::vfunc_02()
{
    sub_0040A4A0();
    sub_0058B580();
    return true;
}
