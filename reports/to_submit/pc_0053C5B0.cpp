// verify: python portal/verify.py reports/to_submit/pc_0053C5B0.cpp --va 0x0053C5B0 --bin pc --match 'sub_0053C5B0'
// bin: pc
// va: 0x0053C5B0
// unit: byte twin of xb 0x0012EA70 (sub_0012EA70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00112B70 (Proto 0x00112B70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053C5B0 (Proto 0x0012EA70, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007451FC[];

class Class_0053C5B0
{
public:
    Class_0053C5B0* sub_0053C5B0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_0053C5B0* Class_0053C5B0::sub_0053C5B0()
{
    m_Field04 = 10;
    m_Field00 = (int)DAT_007451FC;
    return this;
}
