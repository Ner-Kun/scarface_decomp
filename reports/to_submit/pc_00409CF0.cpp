// verify: python portal/verify.py reports/to_submit/pc_00409CF0.cpp --va 0x00409CF0 --bin pc --match 'sub_00409CF0'
// bin: pc
// va: 0x00409CF0
// unit: byte twin of xb 0x000D7830 (sub_000D7830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001035E0 (Proto 0x001035E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00409CF0 (Proto 0x000D7830, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00409CF0
{
public:
    int sub_00409CF0(int a1);
    int m_Field00; // +0x00
};

int Class_00409CF0::sub_00409CF0(int a1)
{
    m_Field00 = a1;
    return a1;
}
