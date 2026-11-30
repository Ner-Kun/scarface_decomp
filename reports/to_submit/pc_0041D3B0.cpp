// verify: python portal/verify.py reports/to_submit/pc_0041D3B0.cpp --va 0x0041D3B0 --bin pc --match 'sub_0041D3B0'
// bin: pc
// va: 0x0041D3B0
// unit: byte twin of xb 0x000E88D0 (sub_000E88D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D62C0 (Proto 0x000D62C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0041D3B0 (Proto 0x000E88D0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041D3B0
{
public:
    void* sub_0041D3B0();
    char m_pad00[0x44];
    int m_Field44; // +0x44
};

void* Class_0041D3B0::sub_0041D3B0()
{
    return &m_Field44;
}
