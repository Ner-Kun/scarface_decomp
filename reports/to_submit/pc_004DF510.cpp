// verify: python portal/verify.py reports/to_submit/pc_004DF510.cpp --va 0x004DF510 --bin pc --match 'sub_004DF510'
// bin: pc
// va: 0x004DF510
// unit: byte twin of xb 0x000BA410 (sub_000BA410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DF510 (0x000BA410, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00462340(int);

class Class_004DF510
{
public:
    void sub_004DF510();
    int m_Field00; // +0x00
};

void Class_004DF510::sub_004DF510()
{
    if (m_Field00) {
        sub_00462340((int)this);
        m_Field00 = 0;
    }
}
