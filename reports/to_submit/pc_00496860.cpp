// verify: python portal/verify.py reports/to_submit/pc_00496860.cpp --va 0x00496860 --bin pc --match 'sub_00496860'
// bin: pc
// va: 0x00496860
// unit: byte twin of xb 0x000745D0 (sub_000745D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00496860 (0x000745D0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00496860
{
public:
    Class_00496860* sub_00496860(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_00496860* Class_00496860::sub_00496860(int a1)
{
    m_Field04 = a1;
    m_Field00 = 0;
    return this;
}
