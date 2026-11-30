// verify: python portal/verify.py reports/to_submit/pc_00681630.cpp --va 0x00681630 --bin pc --match 'sub_00681630'
// bin: pc
// va: 0x00681630
// unit: same source as xb 0x002589C0 (sub_002589C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00214D50 (Proto 0x00214D50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00681630 (Proto 0x002589C0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769DB0[];

class Class_00681630
{
public:
    Class_00681630* sub_00681630();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00681630* Class_00681630::sub_00681630()
{
    m_Field04 = 0;
    m_Field08 = 0x10019;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_00769DB0;
    return this;
}
