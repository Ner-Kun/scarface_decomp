// verify: python portal/verify.py reports/to_submit/pc_004F7B80.cpp --va 0x004F7B80 --bin pc --match 'sub_004F7B80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F7B80
// what: Says whether sub_000CA1C0 on the member at +0x15C answers no.
// how: twin
// unit: same source as xb 0x000EF290 (sub_000EF290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'not of a member's answer', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Member_004F7B80
{
public:
    bool sub_00401220();
};

class Class_004F7B80
{
public:
    int sub_004F7B80();
    char m_pad00[0x15C];
    Member_004F7B80 m_Field15C; // +0x15C
};

int Class_004F7B80::sub_004F7B80()
{
    return !m_Field15C.sub_00401220();
}
