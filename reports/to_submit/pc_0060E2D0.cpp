// verify: python portal/verify.py reports/to_submit/pc_0060E2D0.cpp --va 0x0060E2D0 --bin pc --match 'sub_0060E2D0@Class_0060E2D0'
// bin: pc
// va: 0x0060E2D0
// what: Stores the number it is given at +0x178 and that number times pi/360 at +0x17C.
// how: twin
// unit: same source as xb 0x001F4BA0 (xb_001F4BA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0060E2D0
{
public:
    void sub_0060E2D0(float a1);
    char m_pad00[0x178];
    float m_Field178;            // +0x178
    float m_Field17C;            // +0x17C
};

void Class_0060E2D0::sub_0060E2D0(float a1)
{
    m_Field178 = a1;
    m_Field17C = a1 * 0.008726646f;
}
