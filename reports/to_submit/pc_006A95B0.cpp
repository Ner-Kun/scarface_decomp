// verify: python portal/verify.py reports/to_submit/pc_006A95B0.cpp --va 0x006A95B0 --bin pc --match 'sub_006A95B0'
// bin: pc
// va: 0x006A95B0
// unit: byte twin of xb 0x00298410 (sub_00298410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00087E60 (0x00087E60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006A95B0 (0x00298410, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076C52C[];

class Class_006A95B0
{
public:
    Class_006A95B0* sub_006A95B0();
    int m_Field00; // +0x00
};

Class_006A95B0* Class_006A95B0::sub_006A95B0()
{
    m_Field00 = (int)DAT_0076C52C;
    return this;
}
