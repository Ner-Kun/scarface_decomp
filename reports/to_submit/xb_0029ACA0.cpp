// verify: python portal/verify.py reports/to_submit/xb_0029ACA0.cpp --va 0x0029ACA0 --bin xb --match 'sub_0029ACA0'
// bin: xb
// va: 0x0029ACA0
// what: Copies the three fields at +0x484, +0x488 and +0x48C to the three places it is given and returns the third.
// unit: twin of 0x00260780 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

#pragma optimize("y", off)

class Class_0029ACA0
{
public:
    int sub_0029ACA0(int a1, int a2, int a3);
    char m_pad00[0x484];
    int m_Field484; // +0x484
    int m_Field488; // +0x488
    int m_Field48C; // +0x48C
};

int Class_0029ACA0::sub_0029ACA0(int a1, int a2, int a3)
{
    int t1;

    *(int*)a1 = m_Field484;
    *(int*)a2 = m_Field488;
    t1 = m_Field48C;
    *(int*)a3 = m_Field48C;
    return t1;
}