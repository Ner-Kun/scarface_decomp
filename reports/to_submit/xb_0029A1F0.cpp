// verify: python portal/verify.py reports/to_submit/xb_0029A1F0.cpp --va 0x0029A1F0 --bin xb --match 'sub_0029A1F0'
// bin: xb
// va: 0x0029A1F0
// what: Stores its argument in the field at +0x2C and returns it.
// unit: twin of 0x002489B0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

#pragma optimize("y", off)

class Class_0029A1F0
{
public:
    int sub_0029A1F0(int a1);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
};

int Class_0029A1F0::sub_0029A1F0(int a1)
{
    m_Field2C = a1;
    return a1;
}