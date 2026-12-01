// verify: python portal/verify.py reports/to_submit/pc_00402800.cpp --va 0x00402800 --bin pc --match 'sub_00402800' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00402800
// what: Says whether the pointer at +0x118 is set.
// how: twin
// unit: same source as xb 0x000CFDF0 (sub_000CFDF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field is set', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_00402800
{
public:
    int sub_00402800();
    char m_pad00[0x118];
    void* m_Field118; // +0x118
};

int Class_00402800::sub_00402800()
{
    return m_Field118 != 0;
}
