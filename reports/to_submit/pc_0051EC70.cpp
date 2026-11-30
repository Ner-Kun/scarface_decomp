// verify: python portal/verify.py reports/to_submit/pc_0051EC70.cpp --va 0x0051EC70 --bin pc --match 'sub_0051EC70'
// bin: pc
// va: 0x0051EC70
// unit: byte twin of xb 0x00115C10 (sub_00115C10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000FC3F0 (Proto 0x000FC3F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0051EC70 (Proto 0x00115C10, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051EC70
{
public:
    int sub_0051EC70();
    char m_pad00[0x65];
    unsigned char m_Field65; // +0x65
};

int Class_0051EC70::sub_0051EC70()
{
    return m_Field65;
}
