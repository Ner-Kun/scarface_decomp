// verify: python portal/verify.py reports/to_submit/pc_00606240.cpp --va 0x00606240 --bin pc --match 'sub_00606240'
// bin: pc
// va: 0x00606240
// unit: byte twin of xb 0x001EBD40 (sub_001EBD40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001B20B0 (Proto 0x001B20B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00606240 (Proto 0x001EBD40, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00606130(void);

class Class_00606240
{
public:
    void sub_00606240();
    char m_pad00[0x38];
    int m_Field38; // +0x38
    char m_pad3C[0x1C];
    unsigned char m_Field58; // +0x58
};

void Class_00606240::sub_00606240()
{
    m_Field58 &= 253;
    sub_00606130();
    m_Field38 = -1;
}
