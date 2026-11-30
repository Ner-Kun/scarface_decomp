// verify: python portal/verify.py reports/to_submit/pc_0056DEA0.cpp --va 0x0056DEA0 --bin pc --match 'sub_0056DEA0'
// bin: pc
// va: 0x0056DEA0
// unit: byte twin of xb 0x0015FB10 (sub_0015FB10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00144D70 (Proto 0x00144D70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056DEA0 (Proto 0x0015FB10, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0056DEA0
{
public:
    bool sub_0056DEA0(bool a1);
    char m_pad00[0x30];
    bool m_Field30; // +0x30
};

bool Class_0056DEA0::sub_0056DEA0(bool a1)
{
    m_Field30 = a1;
    return a1;
}
