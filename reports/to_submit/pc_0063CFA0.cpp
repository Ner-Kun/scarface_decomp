// verify: python portal/verify.py reports/to_submit/pc_0063CFA0.cpp --va 0x0063CFA0 --bin pc --match 'sub_0063CFA0'
// bin: pc
// va: 0x0063CFA0
// unit: same source as xb 0x0021DA00 (sub_0021DA00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E1670 (Proto 0x001E1670), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0063CFA0 (Proto 0x0021DA00, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0063CFA0
{
public:
    void sub_0063CFA0(float a1);
    char m_pad00[0x3C];
    float m_Field3C; // +0x3C
};

void Class_0063CFA0::sub_0063CFA0(float a1)
{
    m_Field3C = a1 * a1;
}
