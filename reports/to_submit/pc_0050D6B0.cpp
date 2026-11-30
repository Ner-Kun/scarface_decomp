// verify: python portal/verify.py reports/to_submit/pc_0050D6B0.cpp --va 0x0050D6B0 --bin pc --match 'sub_0050D6B0'
// bin: pc
// va: 0x0050D6B0
// what: Passes the value at +0x20 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x00104FC0 (sub_00104FC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_0050D6B0
{
public:
    int sub_0050D6B0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
};

int Class_0050D6B0::sub_0050D6B0()
{
    return sub_00443A00(m_Field20);
}
