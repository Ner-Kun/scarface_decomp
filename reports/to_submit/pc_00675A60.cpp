// verify: python portal/verify.py reports/to_submit/pc_00675A60.cpp --va 0x00675A60 --bin pc --match 'sub_00675A60'
// bin: pc
// va: 0x00675A60
// unit: byte twin of xb 0x0024AFF0 (sub_0024AFF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002087D0 (Proto 0x002087D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00675A60 (Proto 0x0024AFF0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00675A60
{
public:
    void sub_00675A60();
    char m_pad00[0x8A];
    unsigned char m_Field8A; // +0x8A
};

void Class_00675A60::sub_00675A60()
{
    m_Field8A &= 254;
}
