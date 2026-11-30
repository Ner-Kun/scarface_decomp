// verify: python portal/verify.py reports/to_submit/pc_005ED180.cpp --va 0x005ED180 --bin pc --match 'sub_005ED180'
// bin: pc
// va: 0x005ED180
// unit: byte twin of xb 0x001D3CA0 (sub_001D3CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019C180 (Proto 0x0019C180), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005ED180 (Proto 0x001D3CA0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005ED180
{
public:
    void* sub_005ED180();
    char m_pad00[0xC4];
    int m_FieldC4; // +0xC4
};

void* Class_005ED180::sub_005ED180()
{
    return &m_FieldC4;
}
