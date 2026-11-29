// verify: python portal/verify.py reports/to_submit/xb_00093190.cpp --va 0x00093190 --bin xb --match 'sub_00093190@Class_00093190'
// bin: xb
// va: 0x00093190
// what: Stores a value in the slot with the given index of the array at +0x0C.
// unit: twin of 0x00093320 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00093190
{
public:
    void sub_00093190(int value, unsigned char index);
    char m_pad00[0x0C];
    int m_Field0C[1];            // +0x0C
};

void Class_00093190::sub_00093190(int value, unsigned char index)
{
    m_Field0C[index] = value;
}
