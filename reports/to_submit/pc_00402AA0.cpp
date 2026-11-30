// verify: python portal/verify.py reports/to_submit/pc_00402AA0.cpp --va 0x00402AA0 --bin pc --match 'sub_00402AA0'
// bin: pc
// va: 0x00402AA0
// what: Returns the length of a three-number vector.
// how: twin
// unit: byte twin of xb 0x0003DBD0 (sub_0003DBD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: TVector::Length) (the xb match), carried over by port_twins.py

// sub_00402AA0 (0x0003DBD0, 33 bytes)

extern "C" double __cdecl sqrt(double);

class Class_00402AA0
{
public:
    float sub_00402AA0() const;

    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

// Square root of the sum of the squares of the three components.
float Class_00402AA0::sub_00402AA0() const
{
    return (float)sqrt(m_Field00 * m_Field00 + m_Field04 * m_Field04 + m_Field08 * m_Field08);
}
