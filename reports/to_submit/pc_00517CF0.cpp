// verify: python portal/verify.py reports/to_submit/pc_00517CF0.cpp --va 0x00517CF0 --bin pc --match 'sub_00517CF0'
// bin: pc
// va: 0x00517CF0
// unit: byte twin of xb 0x0010EC80 (sub_0010EC80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00517CF0 (0x0010EC80, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517CF0
{
public:
    int sub_00517CF0(int a1);
    char m_pad00[0x50];
    int m_Field50; // +0x50
};

int Class_00517CF0::sub_00517CF0(int a1)
{
    m_Field50 = a1;
    return a1;
}
