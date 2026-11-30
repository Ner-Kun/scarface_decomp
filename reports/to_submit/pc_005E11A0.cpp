// verify: python portal/verify.py reports/to_submit/pc_005E11A0.cpp --va 0x005E11A0 --bin pc --match 'sub_005E11A0'
// bin: pc
// va: 0x005E11A0
// what: Sets bit 0 of the flags byte at +0xA5 of the object it is given.
// how: twin
// unit: byte twin of xb 0x001C9DC0 (xb_001C9DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Object_005E11A0
{
    char m_pad00[0xA5];
    unsigned char m_Flag0 : 1;   // +0xA5
};

void __cdecl sub_005E11A0(Object_005E11A0* object)
{
    object->m_Flag0 = 1;
}
