// verify: python portal/verify.py reports/to_submit/pc_0050C200.cpp --va 0x0050C200 --bin pc --match 'sub_0050C200'
// bin: pc
// va: 0x0050C200
// unit: byte twin of xb 0x00103C10 (sub_00103C10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000ED6F0 (Proto 0x000ED6F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050C200 (Proto 0x00103C10, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_0050C200
{
public:
    int sub_0050C200();
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
};

int Class_0050C200::sub_0050C200()
{
    return *(int*)(DAT_0080AC04 + 44) - m_Field2C;
}
