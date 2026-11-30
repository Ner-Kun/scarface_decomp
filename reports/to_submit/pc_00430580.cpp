// verify: python portal/verify.py reports/to_submit/pc_00430580.cpp --va 0x00430580 --bin pc --match 'sub_00430580'
// bin: pc
// va: 0x00430580
// unit: byte twin of xb 0x000EB690 (sub_000EB690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D8FB0 (Proto 0x000D8FB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00430580 (Proto 0x000EB690, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    void sub_00432A30();
};

class Class_00430580
{
public:
    void sub_00430580();
    char m_pad00[0x14];
    Field14* m_Field14; // +0x14
};

void Class_00430580::sub_00430580()
{
    m_Field14->sub_00432A30();
}
