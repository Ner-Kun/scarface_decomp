// verify: python portal/verify.py reports/to_submit/pc_004E5D60.cpp --va 0x004E5D60 --bin pc --match 'sub_004E5D60'
// bin: pc
// va: 0x004E5D60
// unit: same source as xb 0x000C2340 (sub_000C2340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E5D60 (0x000C2340, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E5D60
{
public:
    bool sub_004E5D60(bool a1);
    char m_pad00[0x2D];
    unsigned char m_Field2D; // +0x2D
    char m_pad2E[0x2];
    float m_Field30; // +0x30
};

bool Class_004E5D60::sub_004E5D60(bool a1)
{
    if (a1 != m_Field2D) {
        m_Field30 = 0.0f;
        m_Field2D = a1;
    }
    return a1;
}
