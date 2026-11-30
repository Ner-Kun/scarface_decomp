// verify: python portal/verify.py reports/to_submit/pc_004E7D60.cpp --va 0x004E7D60 --bin pc --match 'vfunc_03@WeaponStreamingClient@@|vfunc_03@WeaponStreamingClient@'
// bin: pc
// va: 0x004E7D60
// unit: byte twin of xb 0x000EED40 (WeaponStreamingClient::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as WeaponStreamingClient::vfunc_02 (Proto 0x000DB8F0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponStreamingClient::vfunc_03 (Proto 0x000EED40, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004B9BF0();
};

extern "C" int __stdcall sub_00673C00(int);
extern "C" int __stdcall sub_004B9900(int);

class WeaponStreamingClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
};

void WeaponStreamingClient::vfunc_03(int a1)
{
    ((Object*)sub_004B9900(sub_00673C00(a1)))->sub_004B9BF0();
}
