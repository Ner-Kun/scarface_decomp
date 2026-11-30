// verify: python portal/verify.py reports/to_submit/pc_004F1F80.cpp --va 0x004F1F80 --bin pc --match 'vfunc_13@PresentationState@@|vfunc_13@PresentationState@'
// bin: pc
// va: 0x004F1F80
// unit: byte twin of xb 0x0022DA80 (PresentationState::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as PresentationState::vfunc_13 (Proto 0x001ECD80), which was matched first;
// its addresses and names were swapped for this function's.
// PresentationState::vfunc_13 (Proto 0x0022DA80, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class PresentationState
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual int vfunc_13();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int PresentationState::vfunc_13()
{
    m_Field08 = 0;
    m_Field04 = 0;
    return 0;
}
