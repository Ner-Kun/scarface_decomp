// verify: python portal/verify.py reports/to_submit/pc_004D0350.cpp --va 0x004D0350 --bin pc --match 'sub_004D0350'
// bin: pc
// va: 0x004D0350
// unit: byte twin of xb 0x000AACB0 (sub_000AACB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00087E60 (0x00087E60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004D0350 (0x000AACB0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073C73C[];

class Class_004D0350
{
public:
    Class_004D0350* sub_004D0350();
    int m_Field00; // +0x00
};

Class_004D0350* Class_004D0350::sub_004D0350()
{
    m_Field00 = (int)DAT_0073C73C;
    return this;
}
