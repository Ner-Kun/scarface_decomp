// verify: python portal/verify.py reports/to_submit/pc_005C4A80.cpp --va 0x005C4A80 --bin pc --match 'vfunc_05@GenericMenu@@|vfunc_05@GenericMenu@'
// bin: pc
// va: 0x005C4A80
// unit: byte twin of xb 0x00197440 (GenericMenu::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as GenericMenu::vfunc_05 (Proto 0x0016FC80), which was matched first;
// its addresses and names were swapped for this function's.
// GenericMenu::vfunc_05 (Proto 0x00197440, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericMenu
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    int m_Field04; // +0x04
    char m_pad08[0xC];
    int m_Field14; // +0x14
};

int GenericMenu::vfunc_05()
{
    return *(int*)(m_Field04 + (m_Field14 * 4));
}
