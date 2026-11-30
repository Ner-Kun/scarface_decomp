// verify: python portal/verify.py reports/to_submit/pc_004BD6E0.cpp --va 0x004BD6E0 --bin pc --match 'sub_004BD6E0'
// bin: pc
// va: 0x004BD6E0
// unit: byte twin of xb 0x00096D50 (sub_00096D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BD6E0 (0x00096D50, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);

class Class_004BD6E0
{
public:
    int sub_004BD6E0();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    unsigned short m_Field10; // +0x10
    unsigned short m_Field12; // +0x12
    char m_pad14[0x2];
    unsigned short m_Field16; // +0x16
};

int Class_004BD6E0::sub_004BD6E0()
{
    sub_0043CE70(m_Field08);
    m_Field08 = 0;
    m_Field10 = 0;
    m_Field12 = 0;
    m_Field16 = 0;
    return 0;
}
