// verify: python portal/verify.py reports/to_submit/pc_0041C140.cpp --va 0x0041C140 --bin pc --match 'sub_0041C140'
// bin: pc
// va: 0x0041C140
// what: Returns a copy of a three-number vector kept in an object.
// how: twin
// unit: byte twin of xb 0x000E7920 (sub_000E7920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: CSA_Physical::GetEndPos) (the xb match), carried over by port_twins.py

// sub_0041C140 (0x000E7920, 30 bytes)

struct Struct_0041C140
{
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

class Class_0041C140
{
public:
    Struct_0041C140 sub_0041C140() const;

    char m_pad00[0x24];
    Struct_0041C140 m_Field24; // +0x24
};

// Returns the stored vector by value.
Struct_0041C140 Class_0041C140::sub_0041C140() const
{
    return m_Field24;
}
