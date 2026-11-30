// verify: python portal/verify.py reports/to_submit/pc_0060D560.cpp --va 0x0060D560 --bin pc --match 'sub_0060D560'
// bin: pc
// va: 0x0060D560
// what: Passes the value at +0x134 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x001F2980 (sub_001F2980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_0060D560
{
public:
    int sub_0060D560();
    char m_pad00[0x134];
    int m_Field134; // +0x134
};

int Class_0060D560::sub_0060D560()
{
    return sub_00443A00(m_Field134);
}
