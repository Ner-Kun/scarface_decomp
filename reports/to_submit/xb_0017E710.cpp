// verify: python portal/verify.py reports/to_submit/xb_0017E710.cpp --va 0x0017E710 --bin xb --match 'sub_0017E710'
// bin: xb
// va: 0x0017E710
// what: Returns the address of the member at +0x94.
// unit: twin of 0x000A6B90 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


class Class_0017E710
{
public:
    void* sub_0017E710();
    char m_pad00[0x94];
    int m_Field94; // +0x94
};

void* Class_0017E710::sub_0017E710()
{
    return &m_Field94;
}