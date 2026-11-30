// verify: python portal/verify.py reports/to_submit/pc_00572F50.cpp --va 0x00572F50 --bin pc --match 'sub_00572F50'
// bin: pc
// va: 0x00572F50
// unit: byte twin of xb 0x001649A0 (sub_001649A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572F50 (0x001649A0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572F50
{
public:
    float sub_00572F50();
    char m_pad00[0x12C];
    float m_Field12C; // +0x12C
};

float Class_00572F50::sub_00572F50()
{
    return m_Field12C;
}
