// verify: python portal/verify.py reports/to_submit/xb_0029A220.cpp --va 0x0029A220 --bin xb --match 'sub_0029A220'
// bin: xb
// va: 0x0029A220
// what: Stores its argument in the field at +0x44 and returns it.
// unit: twin of 0x002489B0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

#pragma optimize("y", off)

class Class_0029A220
{
public:
    int sub_0029A220(int a1);
    char m_pad00[0x44];
    int m_Field44; // +0x44
};

int Class_0029A220::sub_0029A220(int a1)
{
    m_Field44 = a1;
    return a1;
}