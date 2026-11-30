// verify: python portal/verify.py reports/to_submit/pc_0066CC30.cpp --va 0x0066CC30 --bin pc --match 'sub_0066CC30'
// bin: pc
// va: 0x0066CC30
// unit: byte twin of xb 0x0010AA90 (sub_0010AA90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00242010 (Proto 0x00242010), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0066CC30 (Proto 0x0010AA90, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0066CC30
{
public:
    int sub_0066CC30(int a1);
    char m_pad00[0xD0];
    int m_FieldD0; // +0xD0
};

int Class_0066CC30::sub_0066CC30(int a1)
{
    m_FieldD0 = a1;
    return a1;
}
