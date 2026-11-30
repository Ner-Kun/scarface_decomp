// verify: python portal/verify.py reports/to_submit/pc_004AC9F0.cpp --va 0x004AC9F0 --bin pc --match 'sub_004AC9F0'
// bin: pc
// va: 0x004AC9F0
// unit: byte twin of xb 0x00087E60 (sub_00087E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AC9F0 (0x00087E60, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073B944[];

class Class_004AC9F0
{
public:
    Class_004AC9F0* sub_004AC9F0();
    int m_Field00; // +0x00
};

Class_004AC9F0* Class_004AC9F0::sub_004AC9F0()
{
    m_Field00 = (int)DAT_0073B944;
    return this;
}
