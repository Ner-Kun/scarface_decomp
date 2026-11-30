// verify: python portal/verify.py reports/to_submit/pc_0052DAB0.cpp --va 0x0052DAB0 --bin pc --match 'vfunc_04@AIConditionSemaphoreIsSet@@|vfunc_04@AIConditionSemaphoreIsSet@'
// bin: pc
// va: 0x0052DAB0
// what: AI condition: true when the semaphore (flag) it points to is set.
// how: twin
// unit: byte twin of xb 0x00121910 (AIConditionSemaphoreIsSet::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIConditionSemaphoreIsSet::vfunc_04 (Proto 0x00106290), which was matched first;
// its addresses and names were swapped for this function's.
// AIConditionSemaphoreIsSet::vfunc_04 (Proto 0x00121910, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AIConditionSemaphoreIsSet
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

bool AIConditionSemaphoreIsSet::vfunc_04()
{
    return *(bool*)m_Field08;
}
