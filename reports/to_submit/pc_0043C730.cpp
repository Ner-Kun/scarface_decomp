// verify: python portal/verify.py reports/to_submit/pc_0043C730.cpp --va 0x0043C730 --bin pc --match 'sub_0043C730'
// bin: pc
// va: 0x0043C730
// unit: byte twin of xb 0x00026EE0 (sub_00026EE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043C730 (0x00026EE0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DC360(int);

class Class_0043C730
{
public:
    void sub_0043C730();
    int m_Field00; // +0x00
};

void Class_0043C730::sub_0043C730()
{
    sub_006DC360(m_Field00);
}
