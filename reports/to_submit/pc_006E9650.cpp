// verify: python portal/verify.py reports/to_submit/pc_006E9650.cpp --va 0x006E9650 --bin pc --match 'sub_006E9650'
// bin: pc
// va: 0x006E9650
// unit: byte twin of xb 0x00242650 (sub_00242650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FFB50 (Proto 0x001FFB50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006E9650 (Proto 0x00242650, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006E94F0(void);

class Class_006E9650
{
public:
    void sub_006E9650();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

void Class_006E9650::sub_006E9650()
{
    m_Field04 = -1;
    sub_006E94F0();
}
