// verify: python portal/verify.py reports/to_submit/pc_005611F0.cpp --va 0x005611F0 --bin pc --match 'sub_005611F0'
// bin: pc
// va: 0x005611F0
// unit: byte twin of xb 0x001522E0 (sub_001522E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000732F0 (0x000732F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005611F0 (0x001522E0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00746F8C[];

class Class_005611F0
{
public:
    void sub_005611F0();
    int m_Field00; // +0x00
};

void Class_005611F0::sub_005611F0()
{
    m_Field00 = (int)DAT_00746F8C;
}
