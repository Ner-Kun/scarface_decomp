// verify: python portal/verify.py reports/to_submit/pc_006894F0.cpp --va 0x006894F0 --bin pc --match 'sub_006894F0'
// bin: pc
// va: 0x006894F0
// unit: byte twin of xb 0x002606B0 (sub_002606B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00219EC0 (Proto 0x00219EC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006894F0 (Proto 0x002606B0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076A26C[];
extern "C" void __cdecl sub_00688CE0(void);

class Class_006894F0
{
public:
    Class_006894F0* sub_006894F0();
    int m_Field00; // +0x00
    char m_pad04[0x4C];
    int m_Field50; // +0x50
    int m_Field54; // +0x54
    int m_Field58; // +0x58
    int m_Field5C; // +0x5C
    int m_Field60; // +0x60
};

Class_006894F0* Class_006894F0::sub_006894F0()
{
    sub_00688CE0();
    m_Field58 = 0;
    m_Field5C = 0;
    m_Field60 = 0;
    m_Field00 = (int)DAT_0076A26C;
    m_Field54 = 0x3F800000;
    m_Field50 = 1;
    return this;
}
