// verify: python portal/verify.py reports/to_submit/pc_005A9870.cpp --va 0x005A9870 --bin pc --match 'sub_005A9870' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A9870
// unit: same source as xb 0x001A62F0 (sub_001A62F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A9870 (0x001A62F0, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005A9870
{
public:
    int sub_005A9870(int a1, int a2, int a3, int a4);
    char m_pad00[0x64];
    int m_Field64; // +0x64
    char m_pad68[0x20];
    unsigned short m_Field88; // +0x88
    unsigned short m_Field8A; // +0x8A
    unsigned short m_Field8C; // +0x8C
    unsigned short m_Field8E; // +0x8E
};

int Class_005A9870::sub_005A9870(int a1, int a2, int a3, int a4)
{
    *(unsigned short*)a1 = m_Field8C;
    *(unsigned short*)a2 = m_Field8E;
    *(unsigned short*)a3 = m_Field88;
    *(unsigned short*)a4 = m_Field8A;
    return m_Field64;
}
