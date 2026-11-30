// verify: python portal/verify.py reports/to_submit/pc_005803E0.cpp --va 0x005803E0 --bin pc --match 'sub_005803E0'
// bin: pc
// va: 0x005803E0
// unit: byte twin of xb 0x00171850 (sub_00171850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019D850 (Proto 0x0019D850), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005803E0 (Proto 0x00171850, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00749494[];

class Class_005803E0
{
public:
    Class_005803E0* sub_005803E0(int a1, int a2);
    void sub_00442F50(int, int);
    int m_Field00; // +0x00
    char m_pad04[0xA4];
    int m_FieldA8; // +0xA8
};

Class_005803E0* Class_005803E0::sub_005803E0(int a1, int a2)
{
    sub_00442F50(a1, a2);
    m_Field00 = (int)DAT_00749494;
    m_FieldA8 = 0;
    return this;
}
