// verify: python portal/verify.py reports/to_submit/pc_00680D00.cpp --va 0x00680D00 --bin pc --match 'sub_00680D00'
// bin: pc
// va: 0x00680D00
// unit: byte twin of xb 0x00258100 (sub_00258100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00214400 (Proto 0x00214400), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00680D00 (Proto 0x00258100, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769D44[];
extern "C" void __cdecl sub_00680700(void);

class Class_00680D00
{
public:
    Class_00680D00* sub_00680D00();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x7C];
    int m_Field8C; // +0x8C
    int m_Field90; // +0x90
    int m_Field94; // +0x94
    int m_Field98; // +0x98
};

Class_00680D00* Class_00680D00::sub_00680D00()
{
    sub_00680700();
    m_Field8C = 0;
    m_Field90 = 0;
    m_Field94 = 0;
    m_Field98 = 0;
    m_Field00 = (int)DAT_00769D44;
    m_Field0C = 2;
    return this;
}
