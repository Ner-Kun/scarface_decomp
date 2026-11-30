// verify: python portal/verify.py reports/to_submit/pc_006C6B80.cpp --va 0x006C6B80 --bin pc --match 'sub_006C6B80'
// bin: pc
// va: 0x006C6B80
// unit: byte twin of xb 0x002E9DA0 (sub_002E9DA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7E20 (Proto 0x002B7E20), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C6B80 (Proto 0x002E9DA0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1C
{
    void sub_00663650(int);
};

extern "C" void __stdcall sub_006C67F0(int);

class Class_006C6B80
{
public:
    Class_006C6B80* sub_006C6B80(int a1);
    unsigned short m_Field00; // +0x00
    unsigned short m_Field02; // +0x02
    int m_Field04; // +0x04
    char m_pad08[0x14];
    Field1C m_Field1C; // +0x1C
};

Class_006C6B80* Class_006C6B80::sub_006C6B80(int a1)
{
    m_Field00 = 0;
    m_Field02 = 0;
    sub_006C67F0(a1);
    m_Field1C.sub_00663650((int)(&m_Field04));
    return this;
}
