// verify: python portal/verify.py reports/to_submit/pc_00602480.cpp --va 0x00602480 --bin pc --match 'sub_00602480'
// bin: pc
// va: 0x00602480
// unit: byte twin of xb 0x001E82E0 (sub_001E82E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00602480 (0x001E82E0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00602480
{
public:
    int sub_00602480();
    char m_pad00[0xB4];
    int m_FieldB4; // +0xB4
    int m_FieldB8; // +0xB8
};

int Class_00602480::sub_00602480()
{
    return m_FieldB8 + m_FieldB4;
}
