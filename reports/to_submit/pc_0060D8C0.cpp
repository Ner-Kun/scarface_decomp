// verify: python portal/verify.py reports/to_submit/pc_0060D8C0.cpp --va 0x0060D8C0 --bin pc --match 'sub_0060D8C0'
// bin: pc
// va: 0x0060D8C0
// unit: byte twin of xb 0x001F2BF0 (sub_001F2BF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D8C0 (0x001F2BF0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0060D8C0
{
public:
    bool sub_0060D8C0(bool a1);
    char m_pad00[0x180];
    bool m_Field180; // +0x180
};

bool Class_0060D8C0::sub_0060D8C0(bool a1)
{
    m_Field180 = a1;
    return a1;
}
