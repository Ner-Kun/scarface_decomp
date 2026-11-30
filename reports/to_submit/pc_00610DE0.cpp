// verify: python portal/verify.py reports/to_submit/pc_00610DE0.cpp --va 0x00610DE0 --bin pc --match 'sub_00610DE0'
// bin: pc
// va: 0x00610DE0
// what: Says whether sub_0002AC90 gives a nonzero result for the value at +0xE0.
// how: twin
// unit: byte twin of xb 0x001F6330 (sub_001F6330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field, nonzero', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_00610DE0
{
public:
    int sub_00610DE0();
    char m_pad00[0xE0];
    int m_FieldE0; // +0xE0
};

int Class_00610DE0::sub_00610DE0()
{
    return sub_00443A00(m_FieldE0) != 0;
}
