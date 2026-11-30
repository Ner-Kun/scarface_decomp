// verify: python portal/verify.py reports/to_submit/pc_0068BF40.cpp --va 0x0068BF40 --bin pc --match 'sub_0068BF40'
// bin: pc
// va: 0x0068BF40
// unit: byte twin of xb 0x00263290 (sub_00263290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0021C950 (Proto 0x0021C950), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0068BF40 (Proto 0x00263290, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076A7C4[];
extern "C" void __cdecl sub_006683F0(void);

class Class_0068BF40
{
public:
    Class_0068BF40* sub_0068BF40();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    bool m_Field24; // +0x24
    bool m_Field25; // +0x25
};

Class_0068BF40* Class_0068BF40::sub_0068BF40()
{
    sub_006683F0();
    m_Field20 = 0;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field18 = 0;
    m_Field25 = false;
    m_Field24 = false;
    m_Field1C = 8;
    m_Field00 = (int)DAT_0076A7C4;
    m_Field14 = 32;
    return this;
}
