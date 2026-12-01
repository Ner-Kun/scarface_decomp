// verify: python portal/verify.py reports/to_submit/pc_00555E00.cpp --va 0x00555E00 --bin pc --match 'sub_00555E00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00555E00
// unit: same source as xb 0x001478B0 (sub_001478B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00555E00 (0x001478B0, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    void sub_004BF5B0(int);
};

class Class_00555E00
{
public:
    int sub_00555E00(int a1, int a2);
    char m_pad00[0x48];
    Field48 m_Field48; // +0x48
    char m_pad49[0x3];
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    char m_pad54[0x4];
    int m_Field58; // +0x58
    char m_pad5C[0xD];
    unsigned char m_Field69; // +0x69
};

int Class_00555E00::sub_00555E00(int a1, int a2)
{
    int t2;

    m_Field48.sub_004BF5B0(a1);
    m_Field4C = a2;
    t2 = m_Field69 & 254;
    m_Field50 = 0;
    m_Field58 = 1;
    m_Field69 = (unsigned char)t2;
    return 1;
}
