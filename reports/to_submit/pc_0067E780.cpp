// verify: python portal/verify.py reports/to_submit/pc_0067E780.cpp --va 0x0067E780 --bin pc --match 'sub_0067E780'
// bin: pc
// va: 0x0067E780
// unit: byte twin of xb 0x00255B20 (sub_00255B20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00211CF0 (Proto 0x00211CF0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0067E780 (Proto 0x00255B20, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0067E780
{
public:
    int sub_0067E780(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_0067E780::sub_0067E780(int a1)
{
    return m_Field04;
}
