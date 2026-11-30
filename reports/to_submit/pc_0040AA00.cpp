// verify: python portal/verify.py reports/to_submit/pc_0040AA00.cpp --va 0x0040AA00 --bin pc --match 'sub_0040AA00'
// bin: pc
// va: 0x0040AA00
// unit: byte twin of xb 0x000D84D0 (sub_000D84D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C6930 (Proto 0x000C6930), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0040AA00 (Proto 0x000D84D0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0040AA00
{
public:
    int sub_0040AA00();
    char m_pad00[0x170];
    int m_Field170; // +0x170
};

int Class_0040AA00::sub_0040AA00()
{
    return m_Field170;
}
