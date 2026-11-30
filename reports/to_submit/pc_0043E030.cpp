// verify: python portal/verify.py reports/to_submit/pc_0043E030.cpp --va 0x0043E030 --bin pc --match 'sub_0043E030'
// bin: pc
// va: 0x0043E030
// what: Copies a 64-byte (4x4 matrix) structure from the argument pointer into the member at +0xF4.
// how: twin
// unit: byte twin of xb 0x000CBC10 (xb_000CBC10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Matrix4x4_0043E030
{
    float m[16];
};

class Class_0043E030
{
public:
    void sub_0043E030(const Matrix4x4_0043E030* src);
    char m_pad00[0xF4];
    Matrix4x4_0043E030 m_FieldF4; // +0xF4
};

void Class_0043E030::sub_0043E030(const Matrix4x4_0043E030* src)
{
    m_FieldF4 = *src;
}
