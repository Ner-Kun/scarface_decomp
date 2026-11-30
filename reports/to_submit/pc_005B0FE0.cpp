// verify: python portal/verify.py reports/to_submit/pc_005B0FE0.cpp --va 0x005B0FE0 --bin pc --match 'vfunc_03@GenericMenuItem@@|vfunc_03@GenericMenuItem@'
// bin: pc
// va: 0x005B0FE0
// unit: byte twin of xb 0x001AE620 (GenericMenuItem::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as GenericMenuItem::vfunc_03 (Proto 0x00181F50), which was matched first;
// its addresses and names were swapped for this function's.
// GenericMenuItem::vfunc_03 (Proto 0x001AE620, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03(bool a1);
    char m_pad04[0x1];
    bool m_Field05; // +0x05
};

bool GenericMenuItem::vfunc_03(bool a1)
{
    m_Field05 = a1;
    return a1;
}
