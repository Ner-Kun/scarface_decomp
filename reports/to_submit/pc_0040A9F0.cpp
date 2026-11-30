// verify: python portal/verify.py reports/to_submit/pc_0040A9F0.cpp --va 0x0040A9F0 --bin pc --match 'sub_0040A9F0'
// bin: pc
// va: 0x0040A9F0
// what: Returns the float value at +0x1D8 multiplied by 1000.0.
// how: twin
// unit: byte twin of xb 0x000D84C0 (sub_000D84C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_0040A9F0
{
public:
    float sub_0040A9F0();
    char m_pad00[0x1D8];
    float m_Field1D8; // +0x1D8
};

float Class_0040A9F0::sub_0040A9F0()
{
    return m_Field1D8 * 1000.0f;
}
