// verify: python portal/verify.py reports/to_submit/pc_004027C0.cpp --va 0x004027C0 --bin pc --match 'sub_004027C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004027C0
// unit: same source as xb 0x000CFDB0 (sub_000CFDB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004027C0 (0x000CFDB0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004224E0(int);

class Class_004027C0
{
public:
    int sub_004027C0();
    char m_pad00[0x114];
    int m_Field114; // +0x114
    int m_Field118; // +0x118
};

int Class_004027C0::sub_004027C0()
{
    if (m_Field118) {
        if (sub_004224E0(m_Field114)) goto L_34;
    }
    m_Field114 = 0;
    m_Field118 = 0;
L_34:
    return m_Field118;
}
