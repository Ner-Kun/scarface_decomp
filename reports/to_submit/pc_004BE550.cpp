// verify: python portal/verify.py reports/to_submit/pc_004BE550.cpp --va 0x004BE550 --bin pc --match 'sub_004BE550'
// bin: pc
// va: 0x004BE550
// unit: byte twin of xb 0x000979B0 (sub_000979B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE550 (0x000979B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004BDE20(int, int);

class Class_004BE550
{
public:
    int sub_004BE550();
    char m_pad00[0x10];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    char m_pad20[0x54];
    int m_Field74; // +0x74
};

int Class_004BE550::sub_004BE550()
{
    sub_004BDE20((int)this, m_Field74);
    m_Field10 = 0;
    m_Field14 = 0;
    m_Field18 = 0;
    m_Field1C = 0;
    return 0;
}
