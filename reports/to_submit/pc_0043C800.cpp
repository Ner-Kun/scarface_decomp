// verify: python portal/verify.py reports/to_submit/pc_0043C800.cpp --va 0x0043C800 --bin pc --match 'sub_0043C800'
// bin: pc
// va: 0x0043C800
// unit: byte twin of xb 0x00026F40 (sub_00026F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043C800 (0x00026F40, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007BE34C;
extern "C" void __cdecl sub_0043CE40(int);

class Class_0043C800
{
public:
    Class_0043C800* sub_0043C800(int a1);
    int m_Field00; // +0x00
};

Class_0043C800* Class_0043C800::sub_0043C800(int a1)
{
    m_Field00 = DAT_007BE34C;
    sub_0043CE40(a1);
    return this;
}
