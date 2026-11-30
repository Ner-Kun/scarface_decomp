// verify: python portal/verify.py reports/to_submit/pc_00610D40.cpp --va 0x00610D40 --bin pc --match 'sub_00610D40'
// bin: pc
// va: 0x00610D40
// unit: byte twin of xb 0x001F62D0 (sub_001F62D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001BB0D0 (Proto 0x001BB0D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00610D40 (Proto 0x001F62D0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00610D40
{
public:
    void* sub_00610D40();
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
};

void* Class_00610D40::sub_00610D40()
{
    return &m_Field3C;
}
