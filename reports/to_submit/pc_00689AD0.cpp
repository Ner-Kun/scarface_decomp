// verify: python portal/verify.py reports/to_submit/pc_00689AD0.cpp --va 0x00689AD0 --bin pc --match 'sub_00689AD0'
// bin: pc
// va: 0x00689AD0
// unit: byte twin of xb 0x00260E80 (sub_00260E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0021A490 (Proto 0x0021A490), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00689AD0 (Proto 0x00260E80, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_006A83B0(int);
};

class Class_00689AD0
{
public:
    void sub_00689AD0();
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void Class_00689AD0::sub_00689AD0()
{
    if (m_Field08) {
        m_Field08->sub_006A83B0(m_Field0C);
    }
}
