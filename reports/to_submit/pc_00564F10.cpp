// verify: python portal/verify.py reports/to_submit/pc_00564F10.cpp --va 0x00564F10 --bin pc --match 'vfunc_38@GenericCharacterCamera@@|vfunc_38@GenericCharacterCamera@'
// bin: pc
// va: 0x00564F10
// what: Says whether sub_0002AC90 gives a nonzero result for the value at +0x28C.
// how: twin
// unit: byte twin of xb 0x00155690 (GenericCharacterCamera::vfunc_38): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'call with a field, nonzero', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int value);

class Class_00564F10
{
public:
    int sub_00564F10();
    char m_pad00[0x28C];
    int m_Field28C; // +0x28C
};

int Class_00564F10::sub_00564F10()
{
    return sub_00443A00(m_Field28C) != 0;
}
