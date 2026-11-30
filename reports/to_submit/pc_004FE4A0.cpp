// verify: python portal/verify.py reports/to_submit/pc_004FE4A0.cpp --va 0x004FE4A0 --bin pc --match 'sub_004FE4A0'
// bin: pc
// va: 0x004FE4A0
// what: Passes the value at +0x224 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x000F5790 (sub_000F5790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_004FE4A0
{
public:
    int sub_004FE4A0();
    char m_pad00[0x224];
    int m_Field224; // +0x224
};

int Class_004FE4A0::sub_004FE4A0()
{
    return sub_00443A00(m_Field224);
}
