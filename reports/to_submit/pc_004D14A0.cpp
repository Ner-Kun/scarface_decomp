// verify: python portal/verify.py reports/to_submit/pc_004D14A0.cpp --va 0x004D14A0 --bin pc --match 'sub_004D14A0'
// bin: pc
// va: 0x004D14A0
// unit: byte twin of xb 0x000ABA80 (sub_000ABA80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D14A0 (0x000ABA80, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004015D0(void);

class Class_004D14A0
{
public:
    Class_004D14A0* sub_004D14A0(int a1);
    int m_Field00; // +0x00
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

Class_004D14A0* Class_004D14A0::sub_004D14A0(int a1)
{
    m_Field00 = a1;
    m_Field10 = 0;
    sub_004015D0();
    return this;
}
