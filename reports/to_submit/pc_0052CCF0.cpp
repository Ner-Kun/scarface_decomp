// verify: python portal/verify.py reports/to_submit/pc_0052CCF0.cpp --va 0x0052CCF0 --bin pc --match 'vfunc_08@AIActionSetVehicleSpeedCap@@|vfunc_08@AIActionSetVehicleSpeedCap@'
// bin: pc
// va: 0x0052CCF0
// unit: byte twin of xb 0x00120EA0 (AIActionSetVehicleSpeedCap::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionSetVehicleSpeedCap::vfunc_08 (Proto 0x00105900), which was matched first;
// its addresses and names were swapped for this function's.

// AIActionSetVehicleSpeedCap::vfunc_08 (Proto 0x00120EA0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00574010();
};

extern "C" int __cdecl sub_0050EF50(int);

class AIActionSetVehicleSpeedCap
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

int AIActionSetVehicleSpeedCap::vfunc_08()
{
    return sub_0050EF50(m_Field08->sub_00574010());
}
