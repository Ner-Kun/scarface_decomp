// verify: python portal/verify.py reports/to_submit/pc_00554A80.cpp --va 0x00554A80 --bin pc --match 'sub_00554A80'
// bin: pc
// va: 0x00554A80
// unit: byte twin of xb 0x00146440 (sub_00146440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0012A150 (Proto 0x0012A150), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00554A80 (Proto 0x00146440, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00554A80
{
public:
    int sub_00554A80(int a1);
    char m_pad00[0x68];
    int m_Field68; // +0x68
};

int Class_00554A80::sub_00554A80(int a1)
{
    m_Field68 = a1;
    return a1;
}
