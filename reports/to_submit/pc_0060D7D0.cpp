// verify: python portal/verify.py reports/to_submit/pc_0060D7D0.cpp --va 0x0060D7D0 --bin pc --match 'sub_0060D7D0'
// bin: pc
// va: 0x0060D7D0
// unit: byte twin of xb 0x001F2BA0 (sub_001F2BA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D7D0 (0x001F2BA0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00673C00();
};

class Class_0060D7D0
{
public:
    void sub_0060D7D0(int a1);
    char m_pad00[0x14C];
    int m_Field14C; // +0x14C
    int m_Field150; // +0x150
};

void Class_0060D7D0::sub_0060D7D0(int a1)
{
    m_Field150 = a1;
    m_Field14C = ((Object*)a1)->sub_00673C00();
}
