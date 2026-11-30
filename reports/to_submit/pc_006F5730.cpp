// verify: python portal/verify.py reports/to_submit/pc_006F5730.cpp --va 0x006F5730 --bin pc --match 'sub_006F5730'
// bin: pc
// va: 0x006F5730
// unit: byte twin of xb 0x002D69E0 (sub_002D69E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000732F0 (0x000732F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006F5730 (0x002D69E0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00772DC8[];

class Class_006F5730
{
public:
    void sub_006F5730();
    int m_Field00; // +0x00
};

void Class_006F5730::sub_006F5730()
{
    m_Field00 = (int)DAT_00772DC8;
}
