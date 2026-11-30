// verify: python portal/verify.py reports/to_submit/pc_004CB150.cpp --va 0x004CB150 --bin pc --match 'sub_004CB150'
// bin: pc
// va: 0x004CB150
// unit: byte twin of xb 0x000A58A0 (sub_000A58A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004CB150 (0x000A58A0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073C578[];

class Class_004CB150
{
public:
    Class_004CB150* sub_004CB150();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    bool m_Field08; // +0x08
    char m_pad09[0x3];
    bool m_Field0C; // +0x0C
    char m_pad0D[0x3];
    int m_Field10; // +0x10
};

Class_004CB150* Class_004CB150::sub_004CB150()
{
    m_Field04 = 0;
    m_Field08 = false;
    m_Field0C = false;
    m_Field00 = (int)DAT_0073C578;
    m_Field10 = 0;
    return this;
}
