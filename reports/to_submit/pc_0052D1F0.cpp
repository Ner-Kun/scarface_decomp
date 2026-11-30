// verify: python portal/verify.py reports/to_submit/pc_0052D1F0.cpp --va 0x0052D1F0 --bin pc --match 'vfunc_05@AIActionWaitForCondition@@|vfunc_05@AIActionWaitForCondition@'
// bin: pc
// va: 0x0052D1F0
// unit: byte twin of xb 0x00121270 (AIActionWaitForCondition::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionWaitForCondition::vfunc_06 (Proto 0x00105C80), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionWaitForCondition::vfunc_05 (Proto 0x00121270, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
};

class AIActionWaitForCondition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

void AIActionWaitForCondition::vfunc_05()
{
    m_Field08->vfunc_04();
}
