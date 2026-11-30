// verify: python portal/verify.py reports/to_submit/pc_0056DDF0.cpp --va 0x0056DDF0 --bin pc --match 'sub_0056DDF0'
// bin: pc
// va: 0x0056DDF0
// unit: byte twin of xb 0x0015FAD0 (sub_0015FAD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00144D30 (Proto 0x00144D30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056DDF0 (Proto 0x0015FAD0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074777C[];

class Class_0056DDF0
{
public:
    Class_0056DDF0* sub_0056DDF0(int a1, int a2);
    void sub_00442A90(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x2C];
    bool m_Field30; // +0x30
    bool m_Field31; // +0x31
};

Class_0056DDF0* Class_0056DDF0::sub_0056DDF0(int a1, int a2)
{
    sub_00442A90(a1, a2);
    m_Field30 = false;
    m_Field31 = false;
    m_Field00 = (int)DAT_0074777C;
    return this;
}
