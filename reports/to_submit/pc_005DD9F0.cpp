// verify: python portal/verify.py reports/to_submit/pc_005DD9F0.cpp --va 0x005DD9F0 --bin pc --match 'sub_005DD9F0'
// bin: pc
// va: 0x005DD9F0
// unit: byte twin of xb 0x001C69C0 (sub_001C69C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00191490 (Proto 0x00191490), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DD9F0 (Proto 0x001C69C0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DD9F0
{
public:
    Class_005DD9F0* sub_005DD9F0();
    char m_pad00[0x50];
    bool m_Field50; // +0x50
};

Class_005DD9F0* Class_005DD9F0::sub_005DD9F0()
{
    m_Field50 = false;
    return this;
}
