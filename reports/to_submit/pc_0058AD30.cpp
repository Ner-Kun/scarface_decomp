// verify: python portal/verify.py reports/to_submit/pc_0058AD30.cpp --va 0x0058AD30 --bin pc --match 'sub_0058AD30'
// bin: pc
// va: 0x0058AD30
// unit: byte twin of xb 0x0017ACE0 (sub_0017ACE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0015A870 (Proto 0x0015A870), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058AD30 (Proto 0x0017ACE0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0058AD30
{
public:
    float sub_0058AD30();
    char m_pad00[0x48];
    float m_Field48; // +0x48
    float m_Field4C; // +0x4C
};

float Class_0058AD30::sub_0058AD30()
{
    return m_Field4C / m_Field48;
}
