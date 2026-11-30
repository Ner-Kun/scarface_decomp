// verify: python portal/verify.py reports/to_submit/pc_00646530.cpp --va 0x00646530 --bin pc --match 'sub_00646530'
// bin: pc
// va: 0x00646530
// unit: byte twin of xb 0x0023C020 (sub_0023C020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001F9A80 (Proto 0x001F9A80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00646530 (Proto 0x0023C020, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00645DF0(int, int, int, int);

class Class_00646530
{
public:
    void sub_00646530();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    char m_pad10[0x108];
    int m_Field118; // +0x118
    int m_Field11C; // +0x11C
};

void Class_00646530::sub_00646530()
{
    m_Field118 = sub_00645DF0(m_Field08, (int)(&m_Field0C), (int)(&m_Field11C), 256);
}
