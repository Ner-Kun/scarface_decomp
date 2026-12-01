// verify: python portal/verify.py reports/to_submit/pc_004F0DD0.cpp --va 0x004F0DD0 --bin pc --match 'sub_004F0DD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F0DD0
// unit: same source as xb 0x0022C8E0 (sub_0022C8E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F0DD0 (0x0022C8E0, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00822C14;
extern "C" bool __cdecl sub_004F0820(void);
extern "C" void __cdecl sub_004F3B80(int);

class Class_004F0DD0
{
public:
    bool sub_004F0DD0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x24];
    bool m_Field30; // +0x30
    char m_pad31[0x3];
    bool m_Field34; // +0x34
};

bool Class_004F0DD0::sub_004F0DD0()
{
    if (DAT_00822C14) {
        m_Field30 = true;
        if (sub_004F0820()) {
            m_Field34 = true;
            return true;
        }
        sub_004F3B80(0);
        m_Field08 = m_Field04;
        m_Field34 = false;
        return true;
    }
    return false;
}
