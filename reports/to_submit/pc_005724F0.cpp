// verify: python portal/verify.py reports/to_submit/pc_005724F0.cpp --va 0x005724F0 --bin pc --match 'sub_005724F0'
// bin: pc
// va: 0x005724F0
// what: Passes the value at +0xE0 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x001F6390 (sub_001F6390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_005724F0
{
public:
    int sub_005724F0();
    char m_pad00[0xE0];
    int m_FieldE0; // +0xE0
};

int Class_005724F0::sub_005724F0()
{
    return sub_00443A00(m_FieldE0);
}
