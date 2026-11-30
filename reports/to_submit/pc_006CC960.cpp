// verify: python portal/verify.py reports/to_submit/pc_006CC960.cpp --va 0x006CC960 --bin pc --match 'sub_006CC960'
// bin: pc
// va: 0x006CC960
// unit: byte twin of xb 0x002E9000 (sub_002E9000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B67F0 (Proto 0x002B67F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CC960 (Proto 0x002E9000, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006CC960
{
public:
    int sub_006CC960(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

int Class_006CC960::sub_006CC960(int a1)
{
    int t1;

    m_Field00 = *(int*)a1;
    m_Field04 = *(int*)(a1 + 4);
    m_Field08 = *(int*)(a1 + 8);
    m_Field0C = *(int*)(a1 + 20);
    m_Field10 = *(int*)(a1 + 24);
    t1 = *(int*)(a1 + 40);
    m_Field14 = *(int*)(a1 + 40);
    return t1;
}
