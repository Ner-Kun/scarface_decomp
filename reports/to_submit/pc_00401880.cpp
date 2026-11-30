// verify: python portal/verify.py reports/to_submit/pc_00401880.cpp --va 0x00401880 --bin pc --match 'sub_00401880'
// bin: pc
// va: 0x00401880
// what: Returns the squared length of a three-number vector (x*x + y*y + z*z).
// how: twin
// unit: byte twin of xb 0x00011910 (sub_00011910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: vector3::SquaredLength) (the xb match), carried over by port_twins.py

// sub_00401880 (0x00011910, 31 bytes)

class Class_00401880
{
public:
    float sub_00401880() const;

    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

// Sum of the squares of the three components.
float Class_00401880::sub_00401880() const
{
    return m_Field00 * m_Field00 + m_Field04 * m_Field04 + m_Field08 * m_Field08;
}
