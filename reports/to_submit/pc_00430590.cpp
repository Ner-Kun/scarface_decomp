// verify: python portal/verify.py reports/to_submit/pc_00430590.cpp --va 0x00430590 --bin pc --match 'sub_00430590'
// bin: pc
// va: 0x00430590
// unit: byte twin of xb 0x000EB6A0 (sub_000EB6A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D8FB0 (Proto 0x000D8FB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00430590 (Proto 0x000EB6A0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    void sub_00432A80();
};

class Class_00430590
{
public:
    void sub_00430590();
    char m_pad00[0x14];
    Field14* m_Field14; // +0x14
};

void Class_00430590::sub_00430590()
{
    m_Field14->sub_00432A80();
}
