// verify: python portal/verify.py reports/to_submit/pc_00517D00.cpp --va 0x00517D00 --bin pc --match 'sub_00517D00'
// bin: pc
// va: 0x00517D00
// unit: same source as xb 0x0010EC90 (sub_0010EC90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00517D00 (0x0010EC90, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517D00
{
public:
    void sub_00517D00();
    char m_pad00[0x54];
    int m_Field54; // +0x54
};

void Class_00517D00::sub_00517D00()
{
    m_Field54 = 0;
}
