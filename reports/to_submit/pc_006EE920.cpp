// verify: python portal/verify.py reports/to_submit/pc_006EE920.cpp --va 0x006EE920 --bin pc --match 'sub_006EE920'
// bin: pc
// va: 0x006EE920
// unit: byte twin of xb 0x002CFA10 (sub_002CFA10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000732F0 (0x000732F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EE920 (0x002CFA10, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007726E4[];

class Class_006EE920
{
public:
    void sub_006EE920();
    int m_Field00; // +0x00
};

void Class_006EE920::sub_006EE920()
{
    m_Field00 = (int)DAT_007726E4;
}
