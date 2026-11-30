// verify: python portal/verify.py reports/to_submit/pc_00498900.cpp --va 0x00498900 --bin pc --match 'sub_00498900'
// bin: pc
// va: 0x00498900
// unit: byte twin of xb 0x000765E0 (sub_000765E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00498900 (0x000765E0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073AAD4[];

class Class_00498900
{
public:
    Class_00498900* sub_00498900();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_00498900* Class_00498900::sub_00498900()
{
    m_Field00 = (int)DAT_0073AAD4;
    m_Field04 = 4;
    return this;
}
