// verify: python portal/verify.py reports/to_submit/pc_004C8F30.cpp --va 0x004C8F30 --bin pc --match 'sub_004C8F30'
// bin: pc
// va: 0x004C8F30
// what: Says whether the number at +0x20 is above the constant at 0x003A4A84.
// how: twin
// unit: same source as xb 0x000A33A0 (sub_000A33A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field above a constant', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" const float DAT_0072F54C;

class Class_004C8F30
{
public:
    int sub_004C8F30();
    char m_pad00[0x20];
    float m_Field20; // +0x20
};

int Class_004C8F30::sub_004C8F30()
{
    if (m_Field20 > DAT_0072F54C)
        return 1;
    return 0;
}
