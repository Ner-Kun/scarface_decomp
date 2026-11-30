// verify: python portal/verify.py reports/to_submit/pc_0060B050.cpp --va 0x0060B050 --bin pc --match 'sub_0060B050' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0060B050
// unit: same source as xb 0x001F0570 (sub_001F0570): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060B050 (0x001F0570, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0060A400(void);

class Class_0060B050
{
public:
    void sub_0060B050();
    char m_pad00[0x124];
    int m_Field124; // +0x124
};

void Class_0060B050::sub_0060B050()
{
    m_Field124 = (m_Field124 & -2) | 2;
    sub_0060A400();
}
