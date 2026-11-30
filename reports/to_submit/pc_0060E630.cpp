// verify: python portal/verify.py reports/to_submit/pc_0060E630.cpp --va 0x0060E630 --bin pc --match 'sub_0060E630'
// bin: pc
// va: 0x0060E630
// what: Passes the value at +0x164 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x001F3980 (sub_001F3980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_0060E630
{
public:
    int sub_0060E630();
    char m_pad00[0x164];
    int m_Field164; // +0x164
};

int Class_0060E630::sub_0060E630()
{
    return sub_00443A00(m_Field164);
}
