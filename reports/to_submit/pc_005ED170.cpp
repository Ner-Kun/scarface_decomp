// verify: python portal/verify.py reports/to_submit/pc_005ED170.cpp --va 0x005ED170 --bin pc --match 'sub_005ED170'
// bin: pc
// va: 0x005ED170
// unit: byte twin of xb 0x001D3C90 (sub_001D3C90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019C170 (Proto 0x0019C170), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005ED170 (Proto 0x001D3C90, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005ED170
{
public:
    void* sub_005ED170();
    char m_pad00[0xB8];
    int m_FieldB8; // +0xB8
};

void* Class_005ED170::sub_005ED170()
{
    return &m_FieldB8;
}
