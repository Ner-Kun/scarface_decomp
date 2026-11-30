// verify: python portal/verify.py reports/to_submit/pc_004D6A50.cpp --va 0x004D6A50 --bin pc --match 'sub_004D6A50'
// bin: pc
// va: 0x004D6A50
// unit: byte twin of xb 0x000B1C80 (sub_000B1C80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D6A50 (0x000B1C80, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073CA08[];

class Class_004D6A50
{
public:
    Class_004D6A50* sub_004D6A50(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_004D6A50* Class_004D6A50::sub_004D6A50(int a1)
{
    m_Field00 = (int)DAT_0073CA08;
    m_Field04 = a1;
    return this;
}
