// verify: python portal/verify.py reports/to_submit/pc_006C6600.cpp --va 0x006C6600 --bin pc --match 'sub_006C6600'
// bin: pc
// va: 0x006C6600
// unit: byte twin of xb 0x002E9820 (sub_002E9820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B78A0 (Proto 0x002B78A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C6600 (Proto 0x002E9820, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006C6600
{
public:
    int sub_006C6600(int a1);
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

int Class_006C6600::sub_006C6600(int a1)
{
    int t1;

    m_Field1C = *(int*)a1;
    m_Field20 = *(int*)(a1 + 4);
    m_Field24 = *(int*)(a1 + 8);
    m_Field28 = *(int*)(a1 + 12);
    m_Field28 = *(int*)(a1 + 12);
    m_Field2C = *(int*)a1;
    m_Field30 = *(int*)(a1 + 4);
    m_Field34 = *(int*)(a1 + 8);
    m_Field38 = *(int*)(a1 + 12);
    t1 = *(int*)(a1 + 12);
    m_Field38 = *(int*)(a1 + 12);
    return t1;
}
