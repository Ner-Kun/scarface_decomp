// verify: python portal/verify.py reports/to_submit/pc_005F14A0.cpp --va 0x005F14A0 --bin pc --match 'sub_005F14A0'
// bin: pc
// va: 0x005F14A0
// unit: byte twin of xb 0x001D7FF0 (sub_001D7FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001A0050 (Proto 0x001A0050), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005F14A0 (Proto 0x001D7FF0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075B2B4[];

class Class_005F14A0
{
public:
    Class_005F14A0* sub_005F14A0(int a1, int a2);
    void sub_00444D00(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x1C];
    bool m_Field20; // +0x20
    bool m_Field21; // +0x21
    unsigned short m_Field22; // +0x22
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

Class_005F14A0* Class_005F14A0::sub_005F14A0(int a1, int a2)
{
    sub_00444D00(a1, a2);
    m_Field20 = false;
    m_Field21 = false;
    m_Field24 = 0;
    m_Field28 = 0;
    m_Field00 = (int)DAT_0075B2B4;
    m_Field22 = 65535;
    return this;
}
