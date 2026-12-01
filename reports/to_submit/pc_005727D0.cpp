// verify: python portal/verify.py reports/to_submit/pc_005727D0.cpp --va 0x005727D0 --bin pc --match 'sub_005727D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005727D0
// unit: same source as xb 0x00164290 (sub_00164290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005727D0 (0x00164290, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005727D0
{
public:
    void sub_005727D0(int a1);
    char m_pad00[0x424];
    unsigned char m_Field424; // +0x424
};

void Class_005727D0::sub_005727D0(int a1)
{
    int t1;

    t1 = ((unsigned char)(m_Field424 ^ a1)) & 1;
    m_Field424 = (unsigned char)(m_Field424 ^ ((unsigned char)(((unsigned char)(m_Field424 ^ a1)) & 1)));
}
