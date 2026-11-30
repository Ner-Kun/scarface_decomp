// verify: python portal/verify.py reports/to_submit/pc_0063CF90.cpp --va 0x0063CF90 --bin pc --match 'sub_0063CF90'
// bin: pc
// va: 0x0063CF90
// unit: same source as xb 0x0021D9E0 (sub_0021D9E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E1650 (Proto 0x001E1650), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0063CF90 (Proto 0x0021D9E0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0063CF90
{
public:
    void sub_0063CF90(float a1);
    char m_pad00[0x40];
    float m_Field40; // +0x40
};

void Class_0063CF90::sub_0063CF90(float a1)
{
    m_Field40 = a1 * a1;
}
