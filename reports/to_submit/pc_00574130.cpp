// verify: python portal/verify.py reports/to_submit/pc_00574130.cpp --va 0x00574130 --bin pc --match 'sub_00574130'
// bin: pc
// va: 0x00574130
// what: Says whether sub_0002AC90 gives a nonzero result for the value at +0x408.
// how: twin
// unit: byte twin of xb 0x001656E0 (sub_001656E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field, nonzero', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_00574130
{
public:
    int sub_00574130();
    char m_pad00[0x408];
    int m_Field408; // +0x408
};

int Class_00574130::sub_00574130()
{
    return sub_00443A00(m_Field408) != 0;
}
