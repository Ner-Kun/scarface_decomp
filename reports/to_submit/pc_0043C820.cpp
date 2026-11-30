// verify: python portal/verify.py reports/to_submit/pc_0043C820.cpp --va 0x0043C820 --bin pc --match 'sub_0043C820'
// bin: pc
// va: 0x0043C820
// unit: byte twin of xb 0x00026F60 (sub_00026F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00026EE0 (0x00026EE0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0043C820 (0x00026F60, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE40(int);

class Class_0043C820
{
public:
    void sub_0043C820();
    int m_Field00; // +0x00
};

void Class_0043C820::sub_0043C820()
{
    sub_0043CE40(m_Field00);
}
