// verify: python portal/verify.py reports/to_submit/pc_0064D960.cpp --va 0x0064D960 --bin pc --match 'sub_0064D960'
// bin: pc
// va: 0x0064D960
// unit: byte twin of xb 0x00267E00 (sub_00267E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0064D960 (0x00267E00, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_006E8960();
    void sub_004ACC00();
};

extern "C" char DAT_007676CC[];
extern "C" char DAT_00767968[];

class Class_0064D960
{
public:
    Class_0064D960* sub_0064D960();
    int m_Field00; // +0x00
    Field04 m_Field04; // +0x04
    char m_pad05[0xB];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    char m_pad20[0x4];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

Class_0064D960* Class_0064D960::sub_0064D960()
{
    m_Field00 = (int)DAT_007676CC;
    m_Field04.sub_004ACC00();
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field04.sub_006E8960();
    m_Field18 = 0;
    m_Field1C = 0;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field00 = (int)DAT_00767968;
    return this;
}
