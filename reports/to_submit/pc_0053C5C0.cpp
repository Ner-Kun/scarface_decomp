// verify: python portal/verify.py reports/to_submit/pc_0053C5C0.cpp --va 0x0053C5C0 --bin pc --match 'sub_0053C5C0'
// bin: pc
// va: 0x0053C5C0
// unit: byte twin of xb 0x0012EA80 (sub_0012EA80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00112B80 (Proto 0x00112B80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053C5C0 (Proto 0x0012EA80, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745224[];

class Class_0053C5C0
{
public:
    Class_0053C5C0* sub_0053C5C0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_0053C5C0* Class_0053C5C0::sub_0053C5C0()
{
    m_Field04 = 11;
    m_Field00 = (int)DAT_00745224;
    return this;
}
