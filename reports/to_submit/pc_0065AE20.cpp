// verify: python portal/verify.py reports/to_submit/pc_0065AE20.cpp --va 0x0065AE20 --bin pc --match 'sub_0065AE20'
// bin: pc
// va: 0x0065AE20
// unit: byte twin of xb 0x0010EDE0 (sub_0010EDE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0023E100 (Proto 0x0023E100), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0065AE20 (Proto 0x0010EDE0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0065AE20
{
public:
    int sub_0065AE20(int a1);
    char m_pad00[0x8C];
    int m_Field8C; // +0x8C
};

int Class_0065AE20::sub_0065AE20(int a1)
{
    m_Field8C = a1;
    return a1;
}
