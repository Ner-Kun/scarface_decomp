// verify: python portal/verify.py reports/to_submit/pc_006832F0.cpp --va 0x006832F0 --bin pc --match 'sub_006832F0'
// bin: pc
// va: 0x006832F0
// unit: byte twin of xb 0x0025A4B0 (sub_0025A4B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00239CC0 (0x00239CC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006832F0 (0x0025A4B0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769DF0[];

class Class_006832F0
{
public:
    Class_006832F0* sub_006832F0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_006832F0* Class_006832F0::sub_006832F0()
{
    m_Field04 = 0;
    m_Field00 = (int)DAT_00769DF0;
    return this;
}
