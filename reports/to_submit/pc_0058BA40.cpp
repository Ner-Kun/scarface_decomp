// verify: python portal/verify.py reports/to_submit/pc_0058BA40.cpp --va 0x0058BA40 --bin pc --match 'sub_0058BA40'
// bin: pc
// va: 0x0058BA40
// what: Passes the value at +0x4 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x0017B9C0 (sub_0017B9C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_0058BA40
{
public:
    int sub_0058BA40();
    char m_pad00[0x4];
    int m_Field4; // +0x4
};

int Class_0058BA40::sub_0058BA40()
{
    return sub_00443A00(m_Field4);
}
