// verify: python portal/verify.py reports/to_submit/pc_005F9F00.cpp --va 0x005F9F00 --bin pc --match 'sub_005F9F00'
// bin: pc
// va: 0x005F9F00
// what: Says whether the number at +0x120 is above the constant at 0x0039D584.
// how: twin
// unit: same source as xb 0x001E0B40 (sub_001E0B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'field above a constant', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" const float DAT_0072F994;

class Class_005F9F00
{
public:
    int sub_005F9F00();
    char m_pad00[0x120];
    float m_Field120; // +0x120
};

int Class_005F9F00::sub_005F9F00()
{
    if (m_Field120 > DAT_0072F994)
        return 1;
    return 0;
}
