// verify: python portal/verify.py reports/to_submit/pc_00473FE0.cpp --va 0x00473FE0 --bin pc --match 'sub_00473FE0@Class_00473FE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00473FE0
// what: Returns how many 48-byte entries the list at +0x58..+0x5C holds.
// how: twin
// unit: same source as xb 0x00058920 (xb_00058920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Entry_00473FE0
{
    char m_pad00[0x30];
};

class Class_00473FE0
{
public:
    int sub_00473FE0();
    char m_pad00[0x58];
    Entry_00473FE0* m_Begin;     // +0x58
    Entry_00473FE0* m_End;       // +0x5C
};

int Class_00473FE0::sub_00473FE0()
{
    return m_End - m_Begin;
}
