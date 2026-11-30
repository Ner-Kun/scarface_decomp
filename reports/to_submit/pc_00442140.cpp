// verify: python portal/verify.py reports/to_submit/pc_00442140.cpp --va 0x00442140 --bin pc --match 'sub_00442140'
// bin: pc
// va: 0x00442140
// unit: byte twin of xb 0x000295F0 (sub_000295F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00442140 (0x000295F0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00442140
{
public:
    int sub_00442140(int a1);
    char m_pad00[0x54];
    int m_Field54; // +0x54
    int m_Field58; // +0x58
    int m_Field5C; // +0x5C
};

int Class_00442140::sub_00442140(int a1)
{
    int t1;

    m_Field54 = *(int*)a1;
    m_Field58 = *(int*)(a1 + 4);
    t1 = *(int*)(a1 + 8);
    m_Field5C = *(int*)(a1 + 8);
    return t1;
}
