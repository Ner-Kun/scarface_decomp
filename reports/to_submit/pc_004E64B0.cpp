// verify: python portal/verify.py reports/to_submit/pc_004E64B0.cpp --va 0x004E64B0 --bin pc --match 'sub_004E64B0'
// bin: pc
// va: 0x004E64B0
// unit: same source as xb 0x000C2B20 (sub_000C2B20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E64B0 (0x000C2B20, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E64B0
{
public:
    void sub_004E64B0();
    float m_Field00; // +0x00
    unsigned char m_Field04; // +0x04
};

void Class_004E64B0::sub_004E64B0()
{
    int t1;

    t1 = ((unsigned char)(m_Field04 & 208)) | 64;
    m_Field00 = 0.0f;
    m_Field04 = (unsigned char)t1;
}
