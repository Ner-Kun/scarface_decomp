// verify: python portal/verify.py reports/to_submit/pc_0050D690.cpp --va 0x0050D690 --bin pc --match 'sub_0050D690'
// bin: pc
// va: 0x0050D690
// what: Says whether sub_0002AC90 gives a nonzero result for the value at +0x20.
// how: twin
// unit: byte twin of xb 0x00104FA0 (sub_00104FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field, nonzero', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_0050D690
{
public:
    int sub_0050D690();
    char m_pad00[0x20];
    int m_Field20; // +0x20
};

int Class_0050D690::sub_0050D690()
{
    return sub_00443A00(m_Field20) != 0;
}
