// verify: python portal/verify.py reports/to_submit/pc_00517E90.cpp --va 0x00517E90 --bin pc --match 'sub_00517E90'
// bin: pc
// va: 0x00517E90
// unit: byte twin of xb 0x0010EDF0 (sub_0010EDF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00517E90 (0x0010EDF0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517E90
{
public:
    void sub_00517E90(int a1);
    char m_pad00[0x8C];
    int m_Field8C; // +0x8C
};

void Class_00517E90::sub_00517E90(int a1)
{
    m_Field8C = 0;
}
