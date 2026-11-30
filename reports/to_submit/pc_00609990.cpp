// verify: python portal/verify.py reports/to_submit/pc_00609990.cpp --va 0x00609990 --bin pc --match 'sub_00609990'
// bin: pc
// va: 0x00609990
// unit: byte twin of xb 0x001EFCD0 (sub_001EFCD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00609990 (0x001EFCD0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00609990
{
public:
    int sub_00609990(int a1);
    char m_pad00[0x110];
    int m_Field110; // +0x110
    int m_Field114; // +0x114
    int m_Field118; // +0x118
};

int Class_00609990::sub_00609990(int a1)
{
    int t1;

    m_Field110 = *(int*)a1;
    m_Field114 = *(int*)(a1 + 4);
    t1 = *(int*)(a1 + 8);
    m_Field118 = *(int*)(a1 + 8);
    return t1;
}
