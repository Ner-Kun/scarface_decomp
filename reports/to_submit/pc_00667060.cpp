// verify: python portal/verify.py reports/to_submit/pc_00667060.cpp --va 0x00667060 --bin pc --match 'sub_00667060'
// bin: pc
// va: 0x00667060
// unit: byte twin of xb 0x00260A10 (sub_00260A10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002406E0 (Proto 0x002406E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00667060 (Proto 0x00260A10, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00667060
{
public:
    int sub_00667060(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

int Class_00667060::sub_00667060(int a1)
{
    int t1;

    m_Field00 = *(int*)a1;
    m_Field04 = *(int*)(a1 + 12);
    m_Field08 = *(int*)(a1 + 24);
    m_Field0C = *(int*)(a1 + 4);
    m_Field10 = *(int*)(a1 + 16);
    m_Field14 = *(int*)(a1 + 28);
    m_Field18 = *(int*)(a1 + 8);
    m_Field1C = *(int*)(a1 + 20);
    t1 = *(int*)(a1 + 32);
    m_Field20 = *(int*)(a1 + 32);
    return t1;
}
