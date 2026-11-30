// verify: python portal/verify.py reports/to_submit/pc_006E6A20.cpp --va 0x006E6A20 --bin pc --match 'sub_006E6A20'
// bin: pc
// va: 0x006E6A20
// unit: byte twin of xb 0x002ACD60 (sub_002ACD60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006E6A20 (0x002ACD60, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DF070(int);

class Class_006E6A20
{
public:
    void sub_006E6A20();
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

void Class_006E6A20::sub_006E6A20()
{
    m_Field10 = 0;
    sub_006DF070((int)this + 20);
}
