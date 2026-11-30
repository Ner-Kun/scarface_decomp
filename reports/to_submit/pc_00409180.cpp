// verify: python portal/verify.py reports/to_submit/pc_00409180.cpp --va 0x00409180 --bin pc --match 'sub_00409180'
// bin: pc
// va: 0x00409180
// unit: byte twin of xb 0x000D6CC0 (sub_000D6CC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C5240 (Proto 0x000C5240), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00409180 (Proto 0x000D6CC0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_006608C0();
};

class Class_00409180
{
public:
    Class_00409180* sub_00409180();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    Field08 m_Field08; // +0x08
    char m_pad09[0x3F];
    bool m_Field48; // +0x48
};

Class_00409180* Class_00409180::sub_00409180()
{
    m_Field00 = 0;
    m_Field04 = -1;
    m_Field48 = false;
    m_Field08.sub_006608C0();
    return this;
}
