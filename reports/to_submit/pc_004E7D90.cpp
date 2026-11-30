// verify: python portal/verify.py reports/to_submit/pc_004E7D90.cpp --va 0x004E7D90 --bin pc --match 'sub_004E7D90'
// bin: pc
// va: 0x004E7D90
// unit: byte twin of xb 0x0023E740 (sub_0023E740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D5270 (Proto 0x000D5270), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004E7D90 (Proto 0x0023E740, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E7D90
{
public:
    void* sub_004E7D90();
    char m_pad00[0x20];
    int m_Field20; // +0x20
};

void* Class_004E7D90::sub_004E7D90()
{
    return &m_Field20;
}
