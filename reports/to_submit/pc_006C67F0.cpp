// verify: python portal/verify.py reports/to_submit/pc_006C67F0.cpp --va 0x006C67F0 --bin pc --match 'sub_006C67F0'
// bin: pc
// va: 0x006C67F0
// unit: byte twin of xb 0x002E9A10 (sub_002E9A10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7A90 (Proto 0x002B7A90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C67F0 (Proto 0x002E9A10, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006C67F0
{
public:
    int sub_006C67F0(int a1);
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
};

int Class_006C67F0::sub_006C67F0(int a1)
{
    int t1;

    m_Field1C = *(int*)a1;
    m_Field20 = *(int*)(a1 + 4);
    m_Field24 = *(int*)(a1 + 8);
    m_Field28 = *(int*)(a1 + 12);
    m_Field2C = *(int*)(a1 + 16);
    m_Field30 = *(int*)(a1 + 20);
    m_Field34 = *(int*)(a1 + 24);
    m_Field38 = *(int*)(a1 + 28);
    m_Field3C = *(int*)a1;
    m_Field40 = *(int*)(a1 + 4);
    m_Field44 = *(int*)(a1 + 8);
    m_Field48 = *(int*)(a1 + 12);
    m_Field4C = *(int*)(a1 + 16);
    t1 = *(int*)(a1 + 20);
    m_Field50 = *(int*)(a1 + 20);
    return t1;
}
