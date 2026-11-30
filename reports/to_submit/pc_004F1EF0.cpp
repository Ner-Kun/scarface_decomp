// verify: python portal/verify.py reports/to_submit/pc_004F1EF0.cpp --va 0x004F1EF0 --bin pc --match 'vfunc_03@PresentationState@@|vfunc_03@PresentationState@'
// bin: pc
// va: 0x004F1EF0
// unit: byte twin of xb 0x0022D9F0 (PresentationState::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as PresentationState::vfunc_03 (Proto 0x001ECCF0), which was matched first;
// its addresses and names were swapped for this function's.
// PresentationState::vfunc_03 (Proto 0x0022D9F0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class PresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void PresentationState::vfunc_03()
{
    m_Field04 = 5;
    m_Field08 = 9;
}
