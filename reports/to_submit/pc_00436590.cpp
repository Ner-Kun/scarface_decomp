// verify: python portal/verify.py reports/to_submit/pc_00436590.cpp --va 0x00436590 --bin pc --match 'sub_00436590'
// bin: pc
// va: 0x00436590
// unit: byte twin of xb 0x000EA330 (sub_000EA330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000732F0 (0x000732F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00436590 (0x000EA330, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00732AF8[];

class Class_00436590
{
public:
    void sub_00436590();
    int m_Field00; // +0x00
};

void Class_00436590::sub_00436590()
{
    m_Field00 = (int)DAT_00732AF8;
}
