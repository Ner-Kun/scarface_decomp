// verify: python portal/verify.py reports/to_submit/pc_005C4520.cpp --va 0x005C4520 --bin pc --match 'sub_005C4520'
// bin: pc
// va: 0x005C4520
// unit: byte twin of xb 0x00197030 (sub_00197030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005C4520 (0x00197030, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_005DB270();
};

extern "C" char DAT_00753B44[];

class Class_005C4520
{
public:
    Class_005C4520* sub_005C4520(int a1);
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
    bool m_Field05; // +0x05
    char m_pad06[0x2];
    int m_Field08; // +0x08
    Field0C m_Field0C; // +0x0C
    char m_pad0D[0x23];
    int m_Field30; // +0x30
};

Class_005C4520* Class_005C4520::sub_005C4520(int a1)
{
    m_Field00 = (int)DAT_00753B44;
    m_Field04 = true;
    m_Field05 = true;
    m_Field08 = 0;
    m_Field0C.sub_005DB270();
    m_Field30 = a1;
    return this;
}
