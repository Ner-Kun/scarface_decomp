// verify: python portal/verify.py reports/to_submit/pc_005A5020.cpp --va 0x005A5020 --bin pc --match 'sub_005A5020' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A5020
// unit: same source as xb 0x00195120 (sub_00195120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A5020 (0x00195120, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005A5020
{
public:
    int sub_005A5020();
    char m_pad00[0x8C];
    bool m_Field8C; // +0x8C
    char m_pad8D[0x7];
    int m_Field94; // +0x94
};

int Class_005A5020::sub_005A5020()
{
    if (m_Field94 >= 1) {
        m_Field8C = true;
    }
    return 1;
}
