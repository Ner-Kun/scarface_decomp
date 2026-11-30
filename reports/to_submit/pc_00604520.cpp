// verify: python portal/verify.py reports/to_submit/pc_00604520.cpp --va 0x00604520 --bin pc --match 'sub_00604520'
// bin: pc
// va: 0x00604520
// unit: byte twin of xb 0x001EA1B0 (sub_001EA1B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00604520 (0x001EA1B0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075CE24[];

class Class_00604520
{
public:
    Class_00604520* sub_00604520(int a1, int a2);
    void sub_00441F90(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x70];
    unsigned short m_Field74; // +0x74
    bool m_Field76; // +0x76
    unsigned char m_Field77; // +0x77
};

Class_00604520* Class_00604520::sub_00604520(int a1, int a2)
{
    int t2;

    sub_00441F90(a1, a2);
    t2 = m_Field77 & 193;
    m_Field74 = 0;
    m_Field76 = false;
    m_Field00 = (int)DAT_0075CE24;
    m_Field77 = (unsigned char)(((unsigned char)t2) | 1);
    return this;
}
