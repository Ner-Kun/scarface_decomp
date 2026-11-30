// verify: python portal/verify.py reports/to_submit/pc_0069F590.cpp --va 0x0069F590 --bin pc --match 'sub_0069F590'
// bin: pc
// va: 0x0069F590
// unit: byte twin of xb 0x0028CCB0 (sub_0028CCB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00248B50 (Proto 0x00248B50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0069F590 (Proto 0x0028CCB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076B6B4[];
extern "C" void __cdecl sub_00669F30(void);

class Class_0069F590
{
public:
    Class_0069F590* sub_0069F590();
    int m_Field00; // +0x00
    char m_pad04[0x30];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
};

Class_0069F590* Class_0069F590::sub_0069F590()
{
    sub_00669F30();
    m_Field34 = 0;
    m_Field38 = 0;
    m_Field3C = 0;
    m_Field40 = 0;
    m_Field00 = (int)DAT_0076B6B4;
    return this;
}
