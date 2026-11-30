// verify: python portal/verify.py reports/to_submit/pc_006C6650.cpp --va 0x006C6650 --bin pc --match 'sub_006C6650'
// bin: pc
// va: 0x006C6650
// unit: byte twin of xb 0x002E9870 (sub_002E9870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B78F0 (Proto 0x002B78F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C6650 (Proto 0x002E9870, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006C6650
{
public:
    int sub_006C6650(int a1);
    char m_pad00[0x28];
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
};

int Class_006C6650::sub_006C6650(int a1)
{
    *(int*)a1 = m_Field2C;
    *(int*)(a1 + 4) = m_Field30;
    *(int*)(a1 + 8) = m_Field34;
    *(int*)(a1 + 12) = m_Field28;
    return a1;
}
