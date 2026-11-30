// verify: python portal/verify.py reports/to_submit/pc_00572780.cpp --va 0x00572780 --bin pc --match 'sub_00572780'
// bin: pc
// va: 0x00572780
// unit: byte twin of xb 0x00164240 (sub_00164240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00147E90 (Proto 0x00147E90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00572780 (Proto 0x00164240, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572780
{
public:
    int sub_00572780(int a1);
    char m_pad00[0x148];
    int m_Field148; // +0x148
};

int Class_00572780::sub_00572780(int a1)
{
    m_Field148 = a1;
    return a1;
}
