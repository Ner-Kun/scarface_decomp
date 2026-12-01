// verify: python portal/verify.py reports/to_submit/pc_005726A0.cpp --va 0x005726A0 --bin pc --match 'sub_005726A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005726A0
// unit: same source as xb 0x00164160 (sub_00164160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005726A0 (0x00164160, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005726A0
{
public:
    bool sub_005726A0();
    char m_pad00[0x2A4];
    int m_Field2A4; // +0x2A4
};

bool Class_005726A0::sub_005726A0()
{
    return m_Field2A4 == 2;
}
