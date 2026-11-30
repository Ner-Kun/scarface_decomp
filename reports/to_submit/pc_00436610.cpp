// verify: python portal/verify.py reports/to_submit/pc_00436610.cpp --va 0x00436610 --bin pc --match 'sub_00436610'
// bin: pc
// va: 0x00436610
// unit: byte twin of xb 0x0010EC60 (sub_0010EC60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00296440 (Proto 0x00296440), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00436610 (Proto 0x0010EC60, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00436610
{
public:
    int sub_00436610(int a1);
    char m_pad00[0x48];
    int m_Field48; // +0x48
};

int Class_00436610::sub_00436610(int a1)
{
    m_Field48 = a1;
    return a1;
}
