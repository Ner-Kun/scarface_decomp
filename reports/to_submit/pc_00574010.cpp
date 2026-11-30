// verify: python portal/verify.py reports/to_submit/pc_00574010.cpp --va 0x00574010 --bin pc --match 'sub_00574010'
// bin: pc
// va: 0x00574010
// what: Passes the value at +0xE8 to sub_0002AC90 and returns its result.
// how: twin
// unit: byte twin of xb 0x001655C0 (sub_001655C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_00574010
{
public:
    int sub_00574010();
    char m_pad00[0xE8];
    int m_FieldE8; // +0xE8
};

int Class_00574010::sub_00574010()
{
    return sub_00443A00(m_FieldE8);
}
