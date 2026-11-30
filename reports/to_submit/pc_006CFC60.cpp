// verify: python portal/verify.py reports/to_submit/pc_006CFC60.cpp --va 0x006CFC60 --bin pc --match 'sub_006CFC60'
// bin: pc
// va: 0x006CFC60
// unit: byte twin of xb 0x002EF340 (sub_002EF340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BCC20 (Proto 0x002BCC20), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CFC60 (Proto 0x002EF340, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006CFC60
{
public:
    int sub_006CFC60(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
};

int Class_006CFC60::sub_006CFC60(int a1)
{
    int t1;

    t1 = m_Field34;
    *(int*)(a1 + 8) = m_Field34;
    *(int*)(a1 + 12) = t1;
    return t1;
}
