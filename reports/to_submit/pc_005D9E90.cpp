// verify: python portal/verify.py reports/to_submit/pc_005D9E90.cpp --va 0x005D9E90 --bin pc --match 'sub_005D9E90'
// bin: pc
// va: 0x005D9E90
// unit: same source as xb 0x001C3580 (sub_001C3580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005D9E90 (0x001C3580, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005D9E90
{
public:
    void sub_005D9E90(float a1);
    char m_pad00[0x150];
    float m_Field150; // +0x150
    float m_Field154; // +0x154
};

void Class_005D9E90::sub_005D9E90(float a1)
{
    m_Field150 = 0.0f;
    m_Field154 = a1;
}
