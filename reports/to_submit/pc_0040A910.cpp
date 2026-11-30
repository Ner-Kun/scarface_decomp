// verify: python portal/verify.py reports/to_submit/pc_0040A910.cpp --va 0x0040A910 --bin pc --match 'sub_0040A910'
// bin: pc
// va: 0x0040A910
// unit: byte twin of xb 0x000D8AE0 (sub_000D8AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040A910 (0x000D8AE0, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field64
{
    void sub_0040EB70(int, int, int);
};

class Class_0040A910
{
public:
    int sub_0040A910(int a1);
    char m_pad00[0x64];
    Field64 m_Field64; // +0x64
    char m_pad65[0x14B];
    int m_Field1B0; // +0x1B0
    int m_Field1B4; // +0x1B4
    int m_Field1B8; // +0x1B8
};

int Class_0040A910::sub_0040A910(int a1)
{
    int t2;

    m_Field64.sub_0040EB70(1, a1, -0x40800000);
    t2 = *(int*)a1;
    m_Field1B0 = *(int*)a1;
    m_Field1B4 = *(int*)(a1 + 4);
    m_Field1B8 = *(int*)(a1 + 8);
    return t2;
}
