// verify: python portal/verify.py reports/to_submit/pc_006365F0.cpp --va 0x006365F0 --bin pc --match 'sub_006365F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006365F0
// what: Calls sub_000AB360 on the embedded member at +0x48 when the flag at +0x44 is set, or returns the default float at DAT_003D005C.
// how: twin
// unit: same source as xb 0x00217300 (sub_00217300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

extern "C" const float DAT_00764358;

struct Member_006365F0
{
    float sub_004D0AB0();
};

class Class_006365F0
{
public:
    float sub_006365F0();
    char m_pad00[0x44];
    bool m_Field44; // +0x44
    char m_pad45[3];
    Member_006365F0 m_Field48; // +0x48
};

float Class_006365F0::sub_006365F0()
{
    if (m_Field44)
        return m_Field48.sub_004D0AB0();
    return DAT_00764358;
}
