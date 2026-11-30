// verify: python portal/verify.py reports/to_submit/pc_004FE480.cpp --va 0x004FE480 --bin pc --match 'sub_004FE480'
// bin: pc
// va: 0x004FE480
// what: Says whether sub_0002AC90 gives a nonzero result for the value at +0x224.
// how: twin
// unit: byte twin of xb 0x000F5770 (sub_000F5770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field, nonzero', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_004FE480
{
public:
    int sub_004FE480();
    char m_pad00[0x224];
    int m_Field224; // +0x224
};

int Class_004FE480::sub_004FE480()
{
    return sub_00443A00(m_Field224) != 0;
}
