// verify: python portal/verify.py reports/to_submit/pc_005C4510.cpp --va 0x005C4510 --bin pc --match 'sub_005C4510'
// bin: pc
// va: 0x005C4510
// unit: byte twin of xb 0x00197020 (sub_00197020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016F9E0 (Proto 0x0016F9E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005C4510 (Proto 0x00197020, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005C4510
{
public:
    bool sub_005C4510(bool a1);
    char m_pad00[0x4];
    bool m_Field04; // +0x04
};

bool Class_005C4510::sub_005C4510(bool a1)
{
    m_Field04 = a1;
    return a1;
}
