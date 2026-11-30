// verify: python portal/verify.py reports/to_submit/pc_00440FA0.cpp --va 0x00440FA0 --bin pc --match 'sub_00440FA0'
// bin: pc
// va: 0x00440FA0
// unit: byte twin of xb 0x000CE800 (sub_000CE800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00440FA0 (0x000CE800, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00440FA0
{
public:
    float sub_00440FA0();
    char m_pad00[0x10];
    float m_Field10; // +0x10
    char m_pad14[0x4];
    float m_Field18; // +0x18
};

float Class_00440FA0::sub_00440FA0()
{
    return m_Field18 + m_Field10;
}
