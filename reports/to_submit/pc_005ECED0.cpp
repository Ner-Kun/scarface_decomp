// verify: python portal/verify.py reports/to_submit/pc_005ECED0.cpp --va 0x005ECED0 --bin pc --match 'sub_005ECED0'
// bin: pc
// va: 0x005ECED0
// unit: byte twin of xb 0x001D4280 (sub_001D4280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019C690 (Proto 0x0019C690), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005ECED0 (Proto 0x001D4280, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005ECED0
{
public:
    int sub_005ECED0(int a1);
    char m_pad00[0xB8];
    int m_FieldB8; // +0xB8
    int m_FieldBC; // +0xBC
    int m_FieldC0; // +0xC0
};

int Class_005ECED0::sub_005ECED0(int a1)
{
    int t1;

    m_FieldB8 = *(int*)a1;
    m_FieldBC = *(int*)(a1 + 4);
    t1 = *(int*)(a1 + 8);
    m_FieldC0 = *(int*)(a1 + 8);
    return t1;
}
