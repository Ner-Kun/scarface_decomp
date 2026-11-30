// verify: python portal/verify.py reports/to_submit/pc_00484D10.cpp --va 0x00484D10 --bin pc --match 'sub_00484D10'
// bin: pc
// va: 0x00484D10
// unit: byte twin of xb 0x000C6EC0 (sub_000C6EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484D10 (0x000C6EC0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00484D10
{
public:
    bool sub_00484D10(int a1, int a2, bool a3);
    char m_pad00[0x3A];
    bool m_Field3A; // +0x3A
};

bool Class_00484D10::sub_00484D10(int a1, int a2, bool a3)
{
    *(int*)((int)this + ((a1 + (a1 * 2)) * 4)) = a2;
    m_Field3A = a3;
    return a3;
}
