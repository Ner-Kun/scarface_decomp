// verify: python portal/verify.py reports/to_submit/xb_00241760.cpp --va 0x00241760 --bin xb --match 'sub_00241760'
// bin: xb
// va: 0x00241760
// what: Sets the field at +0x14 to 4.
// unit: twin of 0x00026990 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


class Class_00241760
{
public:
    void sub_00241760();
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

void Class_00241760::sub_00241760()
{
    m_Field14 = 4;
}