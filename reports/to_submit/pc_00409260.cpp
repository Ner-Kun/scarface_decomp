// verify: python portal/verify.py reports/to_submit/pc_00409260.cpp --va 0x00409260 --bin pc --match 'sub_00409260'
// bin: pc
// va: 0x00409260
// unit: byte twin of xb 0x000D6D80 (sub_000D6D80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C5300 (Proto 0x000C5300), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00409260 (Proto 0x000D6D80, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004091C0(int, int, int);

class Class_00409260
{
public:
    void sub_00409260(int a1, int a2);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x3C];
    bool m_Field48; // +0x48
};

void Class_00409260::sub_00409260(int a1, int a2)
{
    sub_004091C0(a1, a2, (int)(&m_Field08));
    m_Field48 = true;
}
