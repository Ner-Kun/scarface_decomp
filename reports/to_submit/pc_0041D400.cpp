// verify: python portal/verify.py reports/to_submit/pc_0041D400.cpp --va 0x0041D400 --bin pc --match 'sub_0041D400'
// bin: pc
// va: 0x0041D400
// unit: byte twin of xb 0x000E8920 (sub_000E8920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0015DD60 (Proto 0x0015DD60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0041D400 (Proto 0x000E8920, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041D400
{
public:
    void* sub_0041D400();
    char m_pad00[0x54];
    int m_Field54; // +0x54
};

void* Class_0041D400::sub_0041D400()
{
    return &m_Field54;
}
