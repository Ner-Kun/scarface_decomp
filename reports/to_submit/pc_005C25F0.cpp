// verify: python portal/verify.py reports/to_submit/pc_005C25F0.cpp --va 0x005C25F0 --bin pc --match 'sub_005C25F0'
// bin: pc
// va: 0x005C25F0
// unit: same source as xb 0x001C2670 (sub_001C2670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005C25F0 (0x001C2670, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005C25F0
{
public:
    void sub_005C25F0(float a1, int a2, float a3);
    char m_pad00[0x6C];
    float m_Field6C; // +0x6C
    float m_Field70; // +0x70
    float m_Field74; // +0x74
};

void Class_005C25F0::sub_005C25F0(float a1, int a2, float a3)
{
    m_Field6C = a1;
    m_Field70 = 0.0f;
    m_Field74 = a3;
}
