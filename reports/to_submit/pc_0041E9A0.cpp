// verify: python portal/verify.py reports/to_submit/pc_0041E9A0.cpp --va 0x0041E9A0 --bin pc --match 'sub_0041E9A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041E9A0
// what: Sets bit 0 of the flags byte at +0x1C to the given boolean value and returns true.
// how: twin
// unit: same source as xb 0x000E99C0 (sub_000E99C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_0041E9A0
{
public:
    bool sub_0041E9A0(bool value);
    char m_pad00[0x1C];
    unsigned char m_Flag0 : 1; // +0x1C
};

bool Class_0041E9A0::sub_0041E9A0(bool value)
{
    m_Flag0 = value;
    return true;
}
