// verify: python portal/verify.py reports/to_submit/pc_0067E810.cpp --va 0x0067E810 --bin pc --match 'sub_0067E810'
// bin: pc
// va: 0x0067E810
// unit: byte twin of xb 0x00255BB0 (sub_00255BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00133790 (Proto 0x00133790), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0067E810 (Proto 0x00255BB0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0067E810
{
public:
    int sub_0067E810();
    char m_pad00[0xEC];
    int m_FieldEC; // +0xEC
};

int Class_0067E810::sub_0067E810()
{
    return m_FieldEC;
}
