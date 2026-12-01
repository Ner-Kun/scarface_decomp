// verify: python portal/verify.py reports/to_submit/pc_005A59D0.cpp --va 0x005A59D0 --bin pc --match 'sub_005A59D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A59D0
// unit: same source as xb 0x00195E90 (sub_00195E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A59D0 (0x00195E90, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005A59D0
{
public:
    bool sub_005A59D0();
    char m_pad00[0x38];
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
};

bool Class_005A59D0::sub_005A59D0()
{
    return m_Field38 != m_Field3C;
}
