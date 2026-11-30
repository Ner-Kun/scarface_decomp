// verify: python portal/verify.py reports/to_submit/pc_00441F60.cpp --va 0x00441F60 --bin pc --match 'sub_00441F60'
// bin: pc
// va: 0x00441F60
// what: Copies a 64-byte (4x4 matrix) structure from the argument pointer into the member at +0x34.
// how: twin
// unit: byte twin of xb 0x00029420 (sub_00029420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Matrix4x4_00441F60
{
    float m[16];
};

class Class_00441F60
{
public:
    void sub_00441F60(const Matrix4x4_00441F60* src);
    char m_pad00[0x34];
    Matrix4x4_00441F60 m_Field34; // +0x34
};

void Class_00441F60::sub_00441F60(const Matrix4x4_00441F60* src)
{
    m_Field34 = *src;
}
