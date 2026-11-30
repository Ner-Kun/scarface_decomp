// verify: python portal/verify.py reports/to_submit/pc_0052CC70.cpp --va 0x0052CC70 --bin pc --match 'vfunc_08@AIActionExitVehicle@@|vfunc_08@AIActionExitVehicle@'
// bin: pc
// va: 0x0052CC70
// unit: byte twin of xb 0x00120E20 (AIActionExitVehicle::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionExitVehicle::vfunc_08 (Proto 0x00105880), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionExitVehicle::vfunc_08 (Proto 0x00120E20, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00574010();
};

struct Object
{
    void sub_004FE440();
};

class AIActionExitVehicle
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
    virtual void vfunc_08();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

void AIActionExitVehicle::vfunc_08()
{
    ((Object*)m_Field08->sub_00574010())->sub_004FE440();
}
