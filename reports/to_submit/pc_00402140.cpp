// verify: python portal/verify.py reports/to_submit/pc_00402140.cpp --va 0x00402140 --bin pc --match 'sub_00402140' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402140
// unit: same source as xb 0x000CF7B0 (sub_000CF7B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402140 (0x000CF7B0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00402140
{
public:
    void sub_00402140(bool a1, bool a2);
    char m_pad00[0x199];
    unsigned char m_Field199; // +0x199
};

void Class_00402140::sub_00402140(bool a1, bool a2)
{
    int t1;

    t1 = ((unsigned char)(((unsigned char)(((unsigned char)(a2 & 1)) << 1)) | ((unsigned char)(m_Field199 & 252)))) | ((unsigned char)(a1 & 1));
    m_Field199 = (unsigned char)(((unsigned char)(((unsigned char)(((unsigned char)(a2 & 1)) << 1)) | ((unsigned char)(m_Field199 & 252)))) | ((unsigned char)(a1 & 1)));
}
