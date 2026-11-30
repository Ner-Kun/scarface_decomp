// verify: python portal/verify.py reports/to_submit/pc_0051F3D0.cpp --va 0x0051F3D0 --bin pc --match 'sub_0051F3D0'
// bin: pc
// va: 0x0051F3D0
// unit: byte twin of xb 0x001161A0 (sub_001161A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051F3D0 (0x001161A0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00401290();
};

class Class_0051F3D0
{
public:
    void sub_0051F3D0();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    Field0C m_Field0C; // +0x0C
};

void Class_0051F3D0::sub_0051F3D0()
{
    m_Field0C.sub_00401290();
    m_Field00 = 0;
}
