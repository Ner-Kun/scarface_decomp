// verify: python portal/verify.py reports/to_submit/pc_00484070.cpp --va 0x00484070 --bin pc --match 'sub_00484070'
// bin: pc
// va: 0x00484070
// unit: byte twin of xb 0x000C6310 (sub_000C6310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484070 (0x000C6310, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00484070
{
public:
    void sub_00484070();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
};

void Class_00484070::sub_00484070()
{
    m_Field6C = 0;
}
