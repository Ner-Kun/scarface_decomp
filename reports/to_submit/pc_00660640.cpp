// verify: python portal/verify.py reports/to_submit/pc_00660640.cpp --va 0x00660640 --bin pc --match 'sub_00660640'
// bin: pc
// va: 0x00660640
// what: Scales a three-number vector so its length becomes one.
// how: twin
// unit: byte twin of xb 0x00244170 (sub_00244170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: FcGenericVector<float>::Normalise) (the xb match), carried over by port_twins.py

// sub_00660640 (0x00244170, 59 bytes)

extern "C" double __cdecl sqrt(double);

class Class_00660640
{
public:
    void sub_00660640();

    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

// Multiplies every component by one over the length.
void Class_00660640::sub_00660640()
{
    float length = (float)sqrt(m_Field00 * m_Field00 + m_Field04 * m_Field04 + m_Field08 * m_Field08);
    float scale = 1.0f / length;
    m_Field00 *= scale;
    m_Field04 *= scale;
    m_Field08 *= scale;
}
