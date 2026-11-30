// verify: python portal/verify.py reports/to_submit/pc_006C6890.cpp --va 0x006C6890 --bin pc --match 'sub_006C6890'
// bin: pc
// va: 0x006C6890
// unit: byte twin of xb 0x002E9A70 (sub_002E9A70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7B30 (Proto 0x002B7B30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C6890 (Proto 0x002E9A70, 50 bytes)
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

class Class_006C6890
{
public:
    void sub_006C6890(int a1);
    char m_pad00[0x1C];
    Field1C m_Field1C; // +0x1C
    char m_pad1D[0xB];
    int m_Field28; // +0x28
};

void Class_006C6890::sub_006C6890(int a1)
{
    ((Object*)a1)->sub_006610F0((int)(&m_Field1C), (int)(&m_Field1C));
    ((Object*)a1)->sub_00661260((int)(&m_Field28), (int)(&m_Field28));
    m_Field1C.sub_00663650((int)this + 4);
}
