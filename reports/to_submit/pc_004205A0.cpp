// verify: python portal/verify.py reports/to_submit/pc_004205A0.cpp --va 0x004205A0 --bin pc --match 'sub_004205A0'
// bin: pc
// va: 0x004205A0
// unit: same source as xb 0x00012590 (sub_00012590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00012A30 (Proto 0x00012A30), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004205A0 (Proto 0x00012590, 71 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004205A0
{
public:
    int sub_004205A0(int a1, float a2, int a3);
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

int Class_004205A0::sub_004205A0(int a1, float a2, int a3)
{
    m_Field00 = (*(float*)a3 * a2) + *(float*)a1;
    m_Field04 = (*(float*)(a3 + 4) * a2) + *(float*)(a1 + 4);
    m_Field08 = (*(float*)(a3 + 8) * a2) + *(float*)(a1 + 8);
    return a3;
}
