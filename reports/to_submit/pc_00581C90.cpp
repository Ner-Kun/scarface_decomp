// verify: python portal/verify.py reports/to_submit/pc_00581C90.cpp --va 0x00581C90 --bin pc --match 'sub_00581C90'
// bin: pc
// va: 0x00581C90
// unit: byte twin of xb 0x00172DE0 (sub_00172DE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00581C90 (0x00172DE0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00581110(int);

class Class_00581C90
{
public:
    void sub_00581C90();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_00581C90::sub_00581C90()
{
    sub_00581110(1);
    m_Field00 = 0;
    m_Field04 = 0;
}
