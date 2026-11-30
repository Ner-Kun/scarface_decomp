// verify: python portal/verify.py reports/to_submit/pc_004C3930.cpp --va 0x004C3930 --bin pc --match 'sub_004C3930'
// bin: pc
// va: 0x004C3930
// unit: same source as xb 0x0009D070 (sub_0009D070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00091980 (Proto 0x00091980), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004C3930 (Proto 0x0009D070, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C3930
{
public:
    int sub_004C3930(float a1, int a2);
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

int Class_004C3930::sub_004C3930(float a1, int a2)
{
    m_Field00 = (*(float*)a2 * a1) + m_Field00;
    m_Field04 = (*(float*)(a2 + 4) * a1) + m_Field04;
    m_Field08 = (*(float*)(a2 + 8) * a1) + m_Field08;
    return a2;
}
