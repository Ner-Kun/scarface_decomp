// verify: python portal/verify.py reports/to_submit/pc_0041E9D0.cpp --va 0x0041E9D0 --bin pc --match 'sub_0041E9D0@Class_0041E9D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0041E9D0
// what: Sets bit 1 of the flags byte at +0x1C from a bool and returns true.
// how: twin
// unit: same source as xb 0x000E99F0 (xb_000E99F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0041E9D0
{
public:
    bool sub_0041E9D0(bool value);
    char m_pad00[0x1C];
    unsigned char m_Flag0 : 1;   // +0x1C
    unsigned char m_Flag1 : 1;
};

bool Class_0041E9D0::sub_0041E9D0(bool value)
{
    m_Flag1 = value;
    return true;
}
