// verify: python portal/verify.py reports/to_submit/pc_005A7B40.cpp --va 0x005A7B40 --bin pc --match 'sub_005A7B40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A7B40
// unit: same source as xb 0x001A39C0 (sub_001A39C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A7B40 (0x001A39C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005A7B40
{
public:
    void sub_005A7B40(int a1);
    char m_pad00[0x54D];
    unsigned char m_Field54D; // +0x54D
};

void Class_005A7B40::sub_005A7B40(int a1)
{
    int t1;

    t1 = ((unsigned char)(m_Field54D ^ a1)) & 1;
    m_Field54D = (unsigned char)(m_Field54D ^ ((unsigned char)(((unsigned char)(m_Field54D ^ a1)) & 1)));
}
