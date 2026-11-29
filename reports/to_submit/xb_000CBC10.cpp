// verify: python portal/verify.py reports/to_submit/xb_000CBC10.cpp --va 0x000CBC10 --bin xb --match 'sub_000CBC10'
// bin: xb
// va: 0x000CBC10
// what: Copies a 64-byte (4x4 matrix) structure from the argument pointer into the member at +0xF4.
// unit: twin of 0x00029420 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Matrix4x4_000CBC10
{
    float m[16];
};

class Class_000CBC10
{
public:
    void sub_000CBC10(const Matrix4x4_000CBC10* src);
    char m_pad00[0xF4];
    Matrix4x4_000CBC10 m_FieldF4; // +0xF4
};

void Class_000CBC10::sub_000CBC10(const Matrix4x4_000CBC10* src)
{
    m_FieldF4 = *src;
}