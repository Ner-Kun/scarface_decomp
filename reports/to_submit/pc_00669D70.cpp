// verify: python portal/verify.py reports/to_submit/pc_00669D70.cpp --va 0x00669D70 --bin pc --match 'sub_00669D70'
// bin: pc
// va: 0x00669D70
// unit: byte twin of xb 0x002731A0 (sub_002731A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00224F00 (Proto 0x00224F00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00669D70 (Proto 0x002731A0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00768D8C[];
extern "C" void __cdecl sub_006683F0(void);

class Class_00669D70
{
public:
    Class_00669D70* sub_00669D70();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
    bool m_Field0D; // +0x0D
};

Class_00669D70* Class_00669D70::sub_00669D70()
{
    sub_006683F0();
    m_Field00 = (int)DAT_00768D8C;
    m_Field0C = false;
    m_Field0D = true;
    return this;
}
