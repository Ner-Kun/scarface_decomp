// verify: python portal/verify.py reports/to_submit/pc_005F17B0.cpp --va 0x005F17B0 --bin pc --match 'sub_005F17B0'
// bin: pc
// va: 0x005F17B0
// unit: byte twin of xb 0x001D8220 (sub_001D8220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F17B0 (0x001D8220, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0049AC90(int);

class Class_005F17B0
{
public:
    int sub_005F17B0(int a1);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    char m_pad38[0x7];
    bool m_Field3F; // +0x3F
};

int Class_005F17B0::sub_005F17B0(int a1)
{
    sub_0049AC90(500);
    m_Field3F = false;
    m_Field34 = a1;
    m_Field30 = 0;
    return 0;
}
