// verify: python portal/verify.py reports/to_submit/pc_00554A90.cpp --va 0x00554A90 --bin pc --match 'sub_00554A90'
// bin: pc
// va: 0x00554A90
// unit: byte twin of xb 0x00146450 (sub_00146450): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0012A160 (Proto 0x0012A160), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00554A90 (Proto 0x00146450, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00554A90
{
public:
    bool sub_00554A90(bool a1);
    char m_pad00[0x7E];
    bool m_Field7E; // +0x7E
};

bool Class_00554A90::sub_00554A90(bool a1)
{
    m_Field7E = a1;
    return a1;
}
