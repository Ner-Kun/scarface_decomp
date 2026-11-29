// verify: python portal/verify.py reports/to_submit/xb_000DCD10.cpp --va 0x000DCD10 --bin xb --match 'sub_000DCD10'
// bin: xb
// va: 0x000DCD10
// what: Stores its argument in the field at +0x28 and returns it.
// unit: twin of 0x00021880 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


class Class_000DCD10
{
public:
    int sub_000DCD10(int a1);
    char m_pad00[0x28];
    int m_Field28; // +0x28
};

int Class_000DCD10::sub_000DCD10(int a1)
{
    m_Field28 = a1;
    return a1;
}