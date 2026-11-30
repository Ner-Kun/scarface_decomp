// verify: python portal/verify.py reports/to_submit/pc_005F1780.cpp --va 0x005F1780 --bin pc --match 'sub_005F1780'
// bin: pc
// va: 0x005F1780
// unit: byte twin of xb 0x001D81F0 (sub_001D81F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F1780 (0x001D81F0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0049AC90(int);

class Class_005F1780
{
public:
    int sub_005F1780(int a1);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    char m_pad3C[0x3];
    bool m_Field3F; // +0x3F
};

int Class_005F1780::sub_005F1780(int a1)
{
    sub_0049AC90(500);
    m_Field38 = a1;
    m_Field3F = false;
    m_Field30 = 0;
    m_Field34 = 0;
    return 0;
}
