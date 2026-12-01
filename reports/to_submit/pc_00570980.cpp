// verify: python portal/verify.py reports/to_submit/pc_00570980.cpp --va 0x00570980 --bin pc --match 'sub_00570980' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00570980
// unit: same source as xb 0x00162470 (sub_00162470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001467A0 (Proto 0x001467A0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00570980 (Proto 0x00162470, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00570980
{
public:
    Class_00570980* sub_00570980(bool a1, bool a2, float a3);
    unsigned char m_Field00; // +0x00
    char m_pad01[0x3];
    float m_Field04; // +0x04
};

Class_00570980* Class_00570980::sub_00570980(bool a1, bool a2, float a3)
{
    m_Field00 = (unsigned char)(((unsigned char)(a1 << 2)) + a2);
    m_Field04 = a3;
    return this;
}
