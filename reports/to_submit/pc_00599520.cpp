// verify: python portal/verify.py reports/to_submit/pc_00599520.cpp --va 0x00599520 --bin pc --match 'sub_00599520'
// bin: pc
// va: 0x00599520
// unit: byte twin of xb 0x00185EC0 (sub_00185EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00599520 (0x00185EC0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00599520
{
public:
    bool sub_00599520(int a1);
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

bool Class_00599520::sub_00599520(int a1)
{
    m_Field1C = *(int*)a1;
    m_Field20 = *(int*)(a1 + 4);
    m_Field24 = *(int*)(a1 + 8);
    return true;
}
