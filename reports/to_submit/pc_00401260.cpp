// verify: python portal/verify.py reports/to_submit/pc_00401260.cpp --va 0x00401260 --bin pc --match 'sub_00401260'
// bin: pc
// va: 0x00401260
// unit: byte twin of xb 0x0011E190 (sub_0011E190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000BAEB0 (Proto 0x000BAEB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00401260 (Proto 0x0011E190, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00401260
{
public:
    bool sub_00401260();
    char m_pad00[0x4];
    bool m_Field04; // +0x04
};

bool Class_00401260::sub_00401260()
{
    return m_Field04;
}
