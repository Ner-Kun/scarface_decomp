// verify: python portal/verify.py reports/to_submit/pc_006A4980.cpp --va 0x006A4980 --bin pc --match 'sub_006A4980'
// bin: pc
// va: 0x006A4980
// unit: byte twin of xb 0x00292BE0 (sub_00292BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0024F490 (Proto 0x0024F490), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006A4980 (Proto 0x00292BE0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field50
{
    void sub_006AE7D0();
};

class Class_006A4980
{
public:
    void sub_006A4980();
    char m_pad00[0x50];
    Field50* m_Field50; // +0x50
};

void Class_006A4980::sub_006A4980()
{
    m_Field50->sub_006AE7D0();
}
