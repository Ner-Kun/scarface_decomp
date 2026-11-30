// verify: python portal/verify.py reports/to_submit/pc_004F1EE0.cpp --va 0x004F1EE0 --bin pc --match 'vfunc_01@PresentationState@@|vfunc_01@PresentationState@'
// bin: pc
// va: 0x004F1EE0
// unit: byte twin of xb 0x0022D9E0 (PresentationState::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as PresentationState::vfunc_01 (Proto 0x001ECCE0), which was matched first;
// its addresses and names were swapped for this function's.
// PresentationState::vfunc_01 (Proto 0x0022D9E0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class PresentationState
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int PresentationState::vfunc_01()
{
    m_Field04 = 1;
    m_Field08 = 1;
    return 1;
}
