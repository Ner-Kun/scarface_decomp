// verify: python portal/verify.py reports/to_submit/pc_0054C140.cpp --va 0x0054C140 --bin pc --match 'sub_0054C140'
// bin: pc
// va: 0x0054C140
// what: Says whether sub_0002AC90 gives a nonzero result for the value at +0xCC.
// how: twin
// unit: byte twin of xb 0x0013D050 (sub_0013D050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field, nonzero', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_0054C140
{
public:
    int sub_0054C140();
    char m_pad00[0xCC];
    int m_FieldCC; // +0xCC
};

int Class_0054C140::sub_0054C140()
{
    return sub_00443A00(m_FieldCC) != 0;
}
