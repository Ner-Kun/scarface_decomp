// verify: python portal/verify.py reports/to_submit/pc_00517EC0.cpp --va 0x00517EC0 --bin pc --match 'sub_00517EC0'
// bin: pc
// va: 0x00517EC0
// unit: byte twin of xb 0x0010EE20 (sub_0010EE20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00517EC0 (0x0010EE20, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517EC0
{
public:
    int sub_00517EC0();
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

int Class_00517EC0::sub_00517EC0()
{
    return *(int*)(m_Field84 + 80);
}
