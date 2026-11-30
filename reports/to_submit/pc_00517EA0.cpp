// verify: python portal/verify.py reports/to_submit/pc_00517EA0.cpp --va 0x00517EA0 --bin pc --match 'sub_00517EA0'
// bin: pc
// va: 0x00517EA0
// unit: byte twin of xb 0x0010EE00 (sub_0010EE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00517EA0 (0x0010EE00, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517EA0
{
public:
    void* sub_00517EA0();
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

void* Class_00517EA0::sub_00517EA0()
{
    return &m_Field74;
}
