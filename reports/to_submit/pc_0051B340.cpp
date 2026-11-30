// verify: python portal/verify.py reports/to_submit/pc_0051B340.cpp --va 0x0051B340 --bin pc --match 'sub_0051B340'
// bin: pc
// va: 0x0051B340
// unit: byte twin of xb 0x001120B0 (sub_001120B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051B340 (0x001120B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051B340
{
public:
    void sub_0051B340(int a1, bool a2);
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

void Class_0051B340::sub_0051B340(int a1, bool a2)
{
    int t1;

    t1 = m_Field14;
    *(bool*)(m_Field14 + ((((((unsigned int)*(int*)(a1 + 116)) >> 4) & 127) + (((((unsigned int)*(int*)(a1 + 116)) >> 4) & 127) * 2)) * 4) + 9) = a2;
}
