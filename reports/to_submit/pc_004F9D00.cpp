// verify: python portal/verify.py reports/to_submit/pc_004F9D00.cpp --va 0x004F9D00 --bin pc --match 'sub_004F9D00'
// bin: pc
// va: 0x004F9D00
// unit: same source as xb 0x000F0FA0 (sub_000F0FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F9D00 (0x000F0FA0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F9D00
{
public:
    void sub_004F9D00();
    char m_pad00[0x34C];
    float m_Field34C; // +0x34C
};

void Class_004F9D00::sub_004F9D00()
{
    m_Field34C = 0.0f;
}
