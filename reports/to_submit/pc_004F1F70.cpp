// verify: python portal/verify.py reports/to_submit/pc_004F1F70.cpp --va 0x004F1F70 --bin pc --match 'vfunc_12@PresentationState@@|vfunc_12@PresentationState@'
// bin: pc
// va: 0x004F1F70
// unit: byte twin of xb 0x0022DA70 (PresentationState::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as PresentationState::vfunc_12 (Proto 0x001ECD70), which was matched first;
// its addresses and names were swapped for this function's.
// PresentationState::vfunc_12 (Proto 0x0022DA70, 8 bytes)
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
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void PresentationState::vfunc_12()
{
    m_Field08 = 10;
}
