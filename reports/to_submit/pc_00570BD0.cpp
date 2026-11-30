// verify: python portal/verify.py reports/to_submit/pc_00570BD0.cpp --va 0x00570BD0 --bin pc --match 'sub_00570BD0'
// bin: pc
// va: 0x00570BD0
// what: Returns 1 if the signed byte field at +0xB8 is at least 2, otherwise 0.
// how: twin
// unit: byte twin of xb 0x00162630 (sub_00162630): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_00570BD0
{
public:
    unsigned char sub_00570BD0();
    char m_pad00[0xB8];
    signed char m_FieldB8; // +0xB8
};

#pragma optimize("s", on)
unsigned char Class_00570BD0::sub_00570BD0()
{
    return m_FieldB8 >= 2;
}
#pragma optimize("", on)
