// verify: python portal/verify.py reports/to_submit/pc_0056F770.cpp --va 0x0056F770 --bin pc --match 'sub_0056F770'
// bin: pc
// va: 0x0056F770
// unit: byte twin of xb 0x001612C0 (sub_001612C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000732F0 (0x000732F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056F770 (0x001612C0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00747B28[];

class Class_0056F770
{
public:
    void sub_0056F770();
    int m_Field00; // +0x00
};

void Class_0056F770::sub_0056F770()
{
    m_Field00 = (int)DAT_00747B28;
}
