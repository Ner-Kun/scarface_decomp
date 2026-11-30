// verify: python portal/verify.py reports/to_submit/pc_0041FF30.cpp --va 0x0041FF30 --bin pc --match 'sub_0041FF30'
// bin: pc
// va: 0x0041FF30
// unit: same source as xb 0x00011850 (sub_00011850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00011DA0 (Proto 0x00011DA0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0041FF30 (Proto 0x00011850, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041FF30
{
public:
    int sub_0041FF30(int a1, int a2);
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

int Class_0041FF30::sub_0041FF30(int a1, int a2)
{
    m_Field00 = *(float*)a1 + *(float*)a2;
    m_Field04 = *(float*)(a1 + 4) + *(float*)(a2 + 4);
    m_Field08 = *(float*)(a1 + 8) + *(float*)(a2 + 8);
    return a1;
}
