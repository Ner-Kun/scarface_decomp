// verify: python portal/verify.py reports/to_submit/pc_0040BB60.cpp --va 0x0040BB60 --bin pc --match 'sub_0040BB60'
// bin: pc
// va: 0x0040BB60
// unit: byte twin of xb 0x000D8D70 (sub_000D8D70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040BB60 (0x000D8D70, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_0040EB70(int, int, int);
};

class Class_0040BB60
{
public:
    void sub_0040BB60(int a1, int a2, int a3, int a4);
    char m_pad00[0x10];
    Field10 m_Field10; // +0x10
    char m_pad11[0x53];
    Field10 m_Field64; // +0x64
    char m_pad65[0xFF];
    int m_Field164; // +0x164
    char m_pad168[0x3C];
    int m_Field1A4; // +0x1A4
    char m_pad1A8[0x84];
    int m_Field22C; // +0x22C
};

void Class_0040BB60::sub_0040BB60(int a1, int a2, int a3, int a4)
{
    int r_eax;

    m_Field10.sub_0040EB70(1, a2, -0x40800000);
    r_eax = (int)(&m_Field1A4);
    if (!(m_Field22C & 32)) {
        r_eax = a2;
    }
    m_Field64.sub_0040EB70(1, r_eax, -0x40800000);
    m_Field164 = 0;
}
