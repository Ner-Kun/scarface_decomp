// verify: python portal/verify.py reports/to_submit/pc_004146E0.cpp --va 0x004146E0 --bin pc --match 'sub_004146E0'
// bin: pc
// va: 0x004146E0
// unit: same source as xb 0x00011890 (sub_00011890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00011DE0 (Proto 0x00011DE0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004146E0 (Proto 0x00011890, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004146E0
{
public:
    int sub_004146E0(int a1, int a2);
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

int Class_004146E0::sub_004146E0(int a1, int a2)
{
    m_Field00 = *(float*)a1 - *(float*)a2;
    m_Field04 = *(float*)(a1 + 4) - *(float*)(a2 + 4);
    m_Field08 = *(float*)(a1 + 8) - *(float*)(a2 + 8);
    return a1;
}
