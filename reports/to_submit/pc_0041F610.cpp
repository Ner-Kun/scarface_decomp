// verify: python portal/verify.py reports/to_submit/pc_0041F610.cpp --va 0x0041F610 --bin pc --match 'vfunc_04@NISSequencePlayAction@@|vfunc_04@NISSequencePlayAction@'
// bin: pc
// va: 0x0041F610
// unit: byte twin of xb 0x0019D3D0 (NISSequencePlayAction::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as NISSequencePlayAction::vfunc_04 (Proto 0x0015E330), which was matched first;
// its addresses and names were swapped for this function's.
// NISSequencePlayAction::vfunc_04 (Proto 0x0019D3D0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class NISSequencePlayAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
    char m_pad04[0x10];
    bool m_Field14; // +0x14
};

bool NISSequencePlayAction::vfunc_04()
{
    return m_Field14;
}
