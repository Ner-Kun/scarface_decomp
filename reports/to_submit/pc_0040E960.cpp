// verify: python portal/verify.py reports/to_submit/pc_0040E960.cpp --va 0x0040E960 --bin pc --match 'sub_0040E960' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040E960
// what: Says whether the pointer at +0x20 is set.
// how: twin
// unit: same source as xb 0x000DC5F0 (sub_000DC5F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0040E960
{
public:
    int sub_0040E960();
    char m_pad00[0x20];
    void* m_Field20; // +0x20
};

int Class_0040E960::sub_0040E960()
{
    return m_Field20 != 0;
}
