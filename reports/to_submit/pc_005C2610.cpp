// verify: python portal/verify.py reports/to_submit/pc_005C2610.cpp --va 0x005C2610 --bin pc --match 'sub_005C2610'
// bin: pc
// va: 0x005C2610
// what: Stores the float argument into the member at +0x78 if it is greater than zero.
// how: twin
// unit: same source as xb 0x001C26A0 (sub_001C26A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_005C2610
{
public:
    void sub_005C2610(float value);
    char m_pad00[0x78];
    float m_Field78; // +0x78
};

void Class_005C2610::sub_005C2610(float value)
{
    if (value <= 0.0f)
        return;
    m_Field78 = value;
}
