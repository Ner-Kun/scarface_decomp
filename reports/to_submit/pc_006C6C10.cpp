// verify: python portal/verify.py reports/to_submit/pc_006C6C10.cpp --va 0x006C6C10 --bin pc --match 'sub_006C6C10'
// bin: pc
// va: 0x006C6C10
// unit: byte twin of xb 0x002E9E30 (sub_002E9E30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7EB0 (Proto 0x002B7EB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C6C10 (Proto 0x002E9E30, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006C6C10
{
public:
    Class_006C6C10* sub_006C6C10(int a1);
    void sub_006C6A50();
    unsigned short m_Field00; // +0x00
    unsigned short m_Field02; // +0x02
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

Class_006C6C10* Class_006C6C10::sub_006C6C10(int a1)
{
    m_Field00 = 4;
    m_Field02 = 0;
    m_Field1C = *(int*)a1;
    m_Field20 = *(int*)(a1 + 4);
    m_Field24 = *(int*)(a1 + 8);
    m_Field28 = *(int*)(a1 + 12);
    m_Field28 = *(int*)(a1 + 12);
    m_Field2C = *(int*)a1;
    m_Field30 = *(int*)(a1 + 4);
    m_Field34 = *(int*)(a1 + 8);
    m_Field38 = *(int*)(a1 + 12);
    m_Field38 = *(int*)(a1 + 12);
    sub_006C6A50();
    return this;
}
