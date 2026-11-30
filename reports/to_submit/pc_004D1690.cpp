// verify: python portal/verify.py reports/to_submit/pc_004D1690.cpp --va 0x004D1690 --bin pc --match 'sub_004D1690'
// bin: pc
// va: 0x004D1690
// what: Passes the value at +0x8 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x000ABC70 (sub_000ABC70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_004D1690
{
public:
    int sub_004D1690();
    char m_pad00[0x8];
    int m_Field8; // +0x8
};

int Class_004D1690::sub_004D1690()
{
    return sub_00443A00(m_Field8);
}
