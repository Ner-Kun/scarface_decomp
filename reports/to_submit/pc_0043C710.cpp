// verify: python portal/verify.py reports/to_submit/pc_0043C710.cpp --va 0x0043C710 --bin pc --match 'sub_0043C710'
// bin: pc
// va: 0x0043C710
// unit: byte twin of xb 0x00026EC0 (sub_00026EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043C710 (0x00026EC0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC350(void);
extern "C" void __cdecl sub_006DC360(int);

class Class_0043C710
{
public:
    Class_0043C710* sub_0043C710(int a1);
    int m_Field00; // +0x00
};

Class_0043C710* Class_0043C710::sub_0043C710(int a1)
{
    m_Field00 = sub_006DC350();
    sub_006DC360(a1);
    return this;
}
