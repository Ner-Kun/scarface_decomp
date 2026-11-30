// verify: python portal/verify.py reports/to_submit/pc_00435FF0.cpp --va 0x00435FF0 --bin pc --match 'sub_00435FF0'
// bin: pc
// va: 0x00435FF0
// what: Passes the value at +0x14 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x000C5310 (sub_000C5310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_00435FF0
{
public:
    int sub_00435FF0();
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

int Class_00435FF0::sub_00435FF0()
{
    return sub_00443A00(m_Field14);
}
