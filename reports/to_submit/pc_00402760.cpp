// verify: python portal/verify.py reports/to_submit/pc_00402760.cpp --va 0x00402760 --bin pc --match 'sub_00402760' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402760
// unit: same source as xb 0x000CFD50 (sub_000CFD50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402760 (0x000CFD50, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004224E0(int);

class Class_00402760
{
public:
    int sub_00402760();
    char m_pad00[0x114];
    int m_Field114; // +0x114
    int m_Field118; // +0x118
};

int Class_00402760::sub_00402760()
{
    if (m_Field118) {
        if (sub_004224E0(m_Field114)) goto L_34;
    }
    m_Field114 = 0;
    m_Field118 = 0;
L_34:
    return m_Field114;
}
