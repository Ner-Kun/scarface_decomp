// verify: python portal/verify.py reports/to_submit/pc_0041BCB0.cpp --va 0x0041BCB0 --bin pc --match 'sub_0041BCB0'
// bin: pc
// va: 0x0041BCB0
// unit: byte twin of xb 0x000E75C0 (sub_000E75C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D4F20 (Proto 0x000D4F20), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0041BCB0 (Proto 0x000E75C0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041BCB0
{
public:
    int sub_0041BCB0();
    char m_pad00[0x32];
    unsigned char m_Field32; // +0x32
};

int Class_0041BCB0::sub_0041BCB0()
{
    return m_Field32;
}
