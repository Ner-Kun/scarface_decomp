// verify: python portal/verify.py reports/to_submit/xb_001F4BA0.cpp --va 0x001F4BA0 --bin xb --match 'sub_001F4BA0@Class_001F4BA0' --flags "/O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE"
// bin: xb
// va: 0x001F4BA0
// what: Stores the number it is given at +0x178 and that number times pi/360 at +0x17C.
// unit: twin of 0x001C4640 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001F4BA0
{
public:
    void sub_001F4BA0(float a1);
    char m_pad00[0x178];
    float m_Field178;            // +0x178
    float m_Field17C;            // +0x17C
};

void Class_001F4BA0::sub_001F4BA0(float a1)
{
    m_Field178 = a1;
    m_Field17C = a1 * 0.008726646f;
}
