// verify: python portal/verify.py reports/to_submit/pc_006527F0.cpp --va 0x006527F0 --bin pc --match 'sub_006527F0'
// bin: pc
// va: 0x006527F0
// unit: byte twin of xb 0x0029A500 (sub_0029A500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0025DA40 (Proto 0x0025DA40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006527F0 (Proto 0x0029A500, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00767D0C[];
extern "C" char DAT_00767D3C[];
extern "C" int DAT_00830A5C;
extern "C" void __cdecl sub_0065C9D0(void);

class Class_006527F0
{
public:
    void sub_006527F0();
    int m_Field00; // +0x00
};

void Class_006527F0::sub_006527F0()
{
    m_Field00 = (int)DAT_00767D3C;
    if (DAT_00830A5C == (int)this) {
        DAT_00830A5C = 0;
    }
    m_Field00 = (int)DAT_00767D0C;
    sub_0065C9D0();
}
