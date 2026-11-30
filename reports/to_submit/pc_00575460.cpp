// verify: python portal/verify.py reports/to_submit/pc_00575460.cpp --va 0x00575460 --bin pc --match 'sub_00575460'
// bin: pc
// va: 0x00575460
// what: Passes the value at +0x154 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x00166BB0 (sub_00166BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_00575460
{
public:
    int sub_00575460();
    char m_pad00[0x154];
    int m_Field154; // +0x154
};

int Class_00575460::sub_00575460()
{
    return sub_00443A00(m_Field154);
}
