// verify: python portal/verify.py reports/to_submit/pc_00633DF0.cpp --va 0x00633DF0 --bin pc --match 'sub_00633DF0'
// bin: pc
// va: 0x00633DF0
// what: Passes the value at +0x65C to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x00214DF0 (sub_00214DF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_00633DF0
{
public:
    int sub_00633DF0();
    char m_pad00[0x65C];
    int m_Field65C; // +0x65C
};

int Class_00633DF0::sub_00633DF0()
{
    return sub_00443A00(m_Field65C);
}
