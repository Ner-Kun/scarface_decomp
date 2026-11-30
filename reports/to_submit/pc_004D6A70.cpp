// verify: python portal/verify.py reports/to_submit/pc_004D6A70.cpp --va 0x004D6A70 --bin pc --match 'sub_004D6A70'
// bin: pc
// va: 0x004D6A70
// unit: byte twin of xb 0x000B1CA0 (sub_000B1CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000732F0 (0x000732F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004D6A70 (0x000B1CA0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073CA08[];

class Class_004D6A70
{
public:
    void sub_004D6A70();
    int m_Field00; // +0x00
};

void Class_004D6A70::sub_004D6A70()
{
    m_Field00 = (int)DAT_0073CA08;
}
