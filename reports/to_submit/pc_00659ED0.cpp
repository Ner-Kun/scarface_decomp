// verify: python portal/verify.py reports/to_submit/pc_00659ED0.cpp --va 0x00659ED0 --bin pc --match 'sub_00659ED0'
// bin: pc
// va: 0x00659ED0
// unit: byte twin of xb 0x0029E5E0 (sub_0029E5E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00262580 (Proto 0x00262580), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00659ED0 (Proto 0x0029E5E0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007683F4[];
extern "C" void __cdecl sub_0043CE70(int);

class Class_00659ED0
{
public:
    void sub_00659ED0();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

void Class_00659ED0::sub_00659ED0()
{
    m_Field00 = (int)DAT_007683F4;
    sub_0043CE70(m_Field0C);
}
