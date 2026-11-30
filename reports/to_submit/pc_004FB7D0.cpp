// verify: python portal/verify.py reports/to_submit/pc_004FB7D0.cpp --va 0x004FB7D0 --bin pc --match 'sub_004FB7D0'
// bin: pc
// va: 0x004FB7D0
// what: Passes the value at +0x250 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x000F2AF0 (sub_000F2AF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_004FB7D0
{
public:
    int sub_004FB7D0();
    char m_pad00[0x250];
    int m_Field250; // +0x250
};

int Class_004FB7D0::sub_004FB7D0()
{
    return sub_00443A00(m_Field250);
}
