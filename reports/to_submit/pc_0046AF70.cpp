// verify: python portal/verify.py reports/to_submit/pc_0046AF70.cpp --va 0x0046AF70 --bin pc --match 'sub_0046AF70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046AF70
// unit: same source as xb 0x0004FDE0 (sub_0004FDE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046AF70 (0x0004FDE0, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0046AF70
{
public:
    void sub_0046AF70(int a1, int a2, int a3);
    int sub_0046A400();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    char m_pad3C[0xBE8];
    int m_FieldC24; // +0xC24
    char m_padC28[0x19];
    bool m_FieldC41; // +0xC41
};

void Class_0046AF70::sub_0046AF70(int a1, int a2, int a3)
{
    m_Field30 = ((((a1 * 60) + a2) * 60) + a3) * 1000;
    m_Field38 = 5273;
    m_FieldC24 = (((((a1 * 60) + a2) * 60) + a3) * 1000) > 0x2932E00;
    m_Field34 = sub_0046A400();
    m_FieldC41 = true;
}
