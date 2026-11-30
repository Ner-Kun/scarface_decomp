// verify: python portal/verify.py reports/to_submit/pc_0050C210.cpp --va 0x0050C210 --bin pc --match 'sub_0050C210'
// bin: pc
// va: 0x0050C210
// unit: byte twin of xb 0x001161D0 (sub_001161D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D2CC0 (Proto 0x000D2CC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050C210 (Proto 0x001161D0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0050C210
{
public:
    void* sub_0050C210();
    char m_pad00[0x30];
    int m_Field30; // +0x30
};

void* Class_0050C210::sub_0050C210()
{
    return &m_Field30;
}
