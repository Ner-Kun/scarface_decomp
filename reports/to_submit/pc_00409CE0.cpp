// verify: python portal/verify.py reports/to_submit/pc_00409CE0.cpp --va 0x00409CE0 --bin pc --match 'sub_00409CE0'
// bin: pc
// va: 0x00409CE0
// unit: byte twin of xb 0x000D7820 (sub_000D7820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001B2090 (Proto 0x001B2090), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00409CE0 (Proto 0x000D7820, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00409CE0
{
public:
    Class_00409CE0* sub_00409CE0();
    int m_Field00; // +0x00
};

Class_00409CE0* Class_00409CE0::sub_00409CE0()
{
    m_Field00 = 0;
    return this;
}
