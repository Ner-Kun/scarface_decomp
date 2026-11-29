// verify: python portal/verify.py reports/to_submit/xb_0009E860.cpp --va 0x0009E860 --bin xb --match 'sub_0009E860@Class_0009E860'
// bin: xb
// va: 0x0009E860
// what: Sets the field at +0x18 to the cosine of the angle in degrees at +0x14.
// unit: twin of 0x000A82E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double cos(double);
#pragma intrinsic(cos)

class Class_0009E860
{
public:
    void sub_0009E860();
    char m_pad00[0x14];
    float m_AngleDeg;            // +0x14
    float m_CosAngle;            // +0x18
};

void Class_0009E860::sub_0009E860()
{
    m_CosAngle = (float)cos(m_AngleDeg * 0.017453292f);
}
