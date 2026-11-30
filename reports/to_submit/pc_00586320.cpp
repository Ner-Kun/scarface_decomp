// verify: python portal/verify.py reports/to_submit/pc_00586320.cpp --va 0x00586320 --bin pc --match 'sub_00586320'
// bin: pc
// va: 0x00586320
// unit: byte twin of xb 0x001770F0 (sub_001770F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00586320 (0x001770F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00586320
{
public:
    float sub_00586320();
    char m_pad00[0x50];
    float m_Field50; // +0x50
    float m_Field54; // +0x54
};

float Class_00586320::sub_00586320()
{
    return m_Field54 / m_Field50;
}
