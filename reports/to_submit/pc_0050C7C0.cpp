// verify: python portal/verify.py reports/to_submit/pc_0050C7C0.cpp --va 0x0050C7C0 --bin pc --match 'sub_0050C7C0'
// bin: pc
// va: 0x0050C7C0
// unit: byte twin of xb 0x00035910 (sub_00035910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0050C7C0 (0x00035910, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);

class Class_0050C7C0
{
public:
    int sub_0050C7C0();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    unsigned short m_Field08; // +0x08
    unsigned short m_Field0A; // +0x0A
    char m_pad0C[0x2];
    unsigned short m_Field0E; // +0x0E
};

int Class_0050C7C0::sub_0050C7C0()
{
    sub_0043CE70(m_Field00);
    m_Field00 = 0;
    m_Field08 = 0;
    m_Field0A = 0;
    m_Field0E = 0;
    return 0;
}
