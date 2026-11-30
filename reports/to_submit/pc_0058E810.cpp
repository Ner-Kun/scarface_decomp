// verify: python portal/verify.py reports/to_submit/pc_0058E810.cpp --va 0x0058E810 --bin pc --match 'sub_0058E810'
// bin: pc
// va: 0x0058E810
// unit: byte twin of xb 0x0017E6F0 (sub_0017E6F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D53A0 (Proto 0x000D53A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058E810 (Proto 0x0017E6F0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0058E810
{
public:
    void* sub_0058E810();
    char m_pad00[0x18];
    int m_Field18; // +0x18
};

void* Class_0058E810::sub_0058E810()
{
    return &m_Field18;
}
