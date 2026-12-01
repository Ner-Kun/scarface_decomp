// verify: python portal/verify.py reports/to_submit/pc_004D08D0.cpp --va 0x004D08D0 --bin pc --match 'sub_004D08D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D08D0
// unit: same source as xb 0x000AB160 (sub_000AB160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D08D0 (0x000AB160, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D08D0
{
public:
    int sub_004D08D0(int a1);
    char m_pad00[0x5B4];
    int m_Field5B4; // +0x5B4
};

int Class_004D08D0::sub_004D08D0(int a1)
{
    m_Field5B4 = m_Field5B4 & (~a1);
    return ~a1;
}
