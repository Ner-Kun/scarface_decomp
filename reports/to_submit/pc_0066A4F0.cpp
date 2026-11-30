// verify: python portal/verify.py reports/to_submit/pc_0066A4F0.cpp --va 0x0066A4F0 --bin pc --match 'sub_0066A4F0'
// bin: pc
// va: 0x0066A4F0
// unit: byte twin of xb 0x00273910 (sub_00273910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00225680 (Proto 0x00225680), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0066A4F0 (Proto 0x00273910, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0066A4F0
{
public:
    bool sub_0066A4F0();
    char m_pad00[0xA4];
    bool m_FieldA4; // +0xA4
};

bool Class_0066A4F0::sub_0066A4F0()
{
    return m_FieldA4;
}
