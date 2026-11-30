// verify: python portal/verify.py reports/to_submit/pc_006C6B40.cpp --va 0x006C6B40 --bin pc --match 'sub_006C6B40'
// bin: pc
// va: 0x006C6B40
// unit: byte twin of xb 0x002E9D60 (sub_002E9D60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7DE0 (Proto 0x002B7DE0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C6B40 (Proto 0x002E9D60, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006610F0(int, int);
};

class Class_006C6B40
{
public:
    void sub_006C6B40(int a1);
    void sub_006C66B0();
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
    char m_pad20[0xC];
    int m_Field2C; // +0x2C
};

void Class_006C6B40::sub_006C6B40(int a1)
{
    ((Object*)a1)->sub_006610F0((int)(&m_Field2C), (int)(&m_Field1C));
    sub_006C66B0();
}
