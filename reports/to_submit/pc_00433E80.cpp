// verify: python portal/verify.py reports/to_submit/pc_00433E80.cpp --va 0x00433E80 --bin pc --match 'sub_00433E80'
// bin: pc
// va: 0x00433E80
// unit: byte twin of xb 0x00020C30 (sub_00020C30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00433E80 (0x00020C30, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field68
{
    void sub_004BF5B0(int);
};

class Class_00433E80
{
public:
    int sub_00433E80(int a1, int a2);
    char m_pad00[0x68];
    Field68 m_Field68; // +0x68
    char m_pad69[0x3];
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    int m_Field74; // +0x74
};

int Class_00433E80::sub_00433E80(int a1, int a2)
{
    int t2;

    m_Field68.sub_004BF5B0(a1);
    m_Field6C = *(int*)a2;
    m_Field70 = *(int*)(a2 + 4);
    t2 = *(int*)(a2 + 8);
    m_Field74 = *(int*)(a2 + 8);
    return t2;
}
