// verify: python portal/verify.py reports/to_submit/pc_00574060.cpp --va 0x00574060 --bin pc --match 'sub_00574060'
// bin: pc
// va: 0x00574060
// what: Passes the value at +0xE4 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x00165610 (sub_00165610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_00574060
{
public:
    int sub_00574060();
    char m_pad00[0xE4];
    int m_FieldE4; // +0xE4
};

int Class_00574060::sub_00574060()
{
    return sub_00443A00(m_FieldE4);
}
