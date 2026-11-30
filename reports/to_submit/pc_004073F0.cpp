// verify: python portal/verify.py reports/to_submit/pc_004073F0.cpp --va 0x004073F0 --bin pc --match 'sub_004073F0'
// bin: pc
// va: 0x004073F0
// unit: byte twin of xb 0x001C56A0 (sub_001C56A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00190280 (Proto 0x00190280), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004073F0 (Proto 0x001C56A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004073F0
{
public:
    int sub_004073F0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

int Class_004073F0::sub_004073F0()
{
    int t1;

    t1 = m_Field00;
    m_Field04 = m_Field00;
    return t1;
}
