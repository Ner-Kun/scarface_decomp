// verify: python portal/verify.py reports/to_submit/pc_006C6850.cpp --va 0x006C6850 --bin pc --match 'sub_006C6850'
// bin: pc
// va: 0x006C6850
// unit: byte twin of xb 0x002E9AB0 (sub_002E9AB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7AF0 (Proto 0x002B7AF0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C6850 (Proto 0x002E9AB0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1C
{
    void sub_00663650(int);
};

struct Object
{
    void sub_006610F0(int, int);
    void sub_00661260(int, int);
};

class Class_006C6850
{
public:
    void sub_006C6850(int a1);
    char m_pad00[0x1C];
    Field1C m_Field1C; // +0x1C
    char m_pad1D[0xB];
    int m_Field28; // +0x28
    char m_pad2C[0x10];
    int m_Field3C; // +0x3C
    char m_pad40[0x8];
    int m_Field48; // +0x48
};

void Class_006C6850::sub_006C6850(int a1)
{
    ((Object*)a1)->sub_006610F0((int)(&m_Field3C), (int)(&m_Field1C));
    ((Object*)a1)->sub_00661260((int)(&m_Field48), (int)(&m_Field28));
    m_Field1C.sub_00663650((int)this + 4);
}
