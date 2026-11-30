// verify: python portal/verify.py reports/to_submit/pc_00409150.cpp --va 0x00409150 --bin pc --match 'sub_00409150'
// bin: pc
// va: 0x00409150
// unit: byte twin of xb 0x000D6C90 (sub_000D6C90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C5210 (Proto 0x000C5210), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00409150 (Proto 0x000D6C90, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00409150
{
public:
    bool sub_00409150();
    char m_pad00[0x48];
    bool m_Field48; // +0x48
};

bool Class_00409150::sub_00409150()
{
    return m_Field48;
}
