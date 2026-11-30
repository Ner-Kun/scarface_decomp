// verify: python portal/verify.py reports/to_submit/pc_004AD0C0.cpp --va 0x004AD0C0 --bin pc --match 'sub_004AD0C0'
// bin: pc
// va: 0x004AD0C0
// what: Passes the value at +0xB8 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x00088490 (sub_00088490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_004AD0C0
{
public:
    int sub_004AD0C0();
    char m_pad00[0xB8];
    int m_FieldB8; // +0xB8
};

int Class_004AD0C0::sub_004AD0C0()
{
    return sub_00443A00(m_FieldB8);
}
