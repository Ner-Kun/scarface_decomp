// verify: python portal/verify.py reports/to_submit/pc_00517EB0.cpp --va 0x00517EB0 --bin pc --match 'sub_00517EB0'
// bin: pc
// va: 0x00517EB0
// unit: byte twin of xb 0x0010EE10 (sub_0010EE10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00517EB0 (0x0010EE10, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517EB0
{
public:
    int sub_00517EB0();
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

int Class_00517EB0::sub_00517EB0()
{
    return *(int*)(m_Field84 + 72);
}
