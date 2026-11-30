// verify: python portal/verify.py reports/to_submit/pc_004C4F30.cpp --va 0x004C4F30 --bin pc --match 'sub_004C4F30@Class_004C4F30'
// bin: pc
// va: 0x004C4F30
// what: Sets the field at +0x18 to the cosine of the angle in degrees at +0x14.
// how: twin
// unit: byte twin of xb 0x0009E860 (xb_0009E860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double cos(double);
#pragma intrinsic(cos)

class Class_004C4F30
{
public:
    void sub_004C4F30();
    char m_pad00[0x14];
    float m_AngleDeg;            // +0x14
    float m_CosAngle;            // +0x18
};

void Class_004C4F30::sub_004C4F30()
{
    m_CosAngle = (float)cos(m_AngleDeg * 0.017453292f);
}
