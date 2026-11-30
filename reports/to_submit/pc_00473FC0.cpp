// verify: python portal/verify.py reports/to_submit/pc_00473FC0.cpp --va 0x00473FC0 --bin pc --match 'sub_00473FC0'
// bin: pc
// va: 0x00473FC0
// unit: byte twin of xb 0x00058900 (sub_00058900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00473FC0 (0x00058900, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006E9820();
};

class Class_00473FC0
{
public:
    void sub_00473FC0(int a1);
    char m_pad00[0x58];
    int m_Field58; // +0x58
};

void Class_00473FC0::sub_00473FC0(int a1)
{
    ((Object*)m_Field58 + ((a1 + (a1 * 2)) << 4) + 12)->sub_006E9820();
}
