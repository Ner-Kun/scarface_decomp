// verify: python portal/verify.py reports/to_submit/pc_0056BB90.cpp --va 0x0056BB90 --bin pc --match 'sub_0056BB90'
// bin: pc
// va: 0x0056BB90
// what: Returns a copy of a three-number vector kept in an object.
// how: twin
// unit: byte twin of xb 0x0015D790 (sub_0015D790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: Photon::CEnvironment::GetPanoShadowColor) (the xb match), carried over by port_twins.py

// sub_0056BB90 (0x0015D790, 33 bytes)

struct Struct_0056BB90
{
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

class Class_0056BB90
{
public:
    Struct_0056BB90 sub_0056BB90() const;

    char m_pad00[0xB4];
    Struct_0056BB90 m_FieldB4; // +0xB4
};

// Returns the stored vector by value.
Struct_0056BB90 Class_0056BB90::sub_0056BB90() const
{
    return m_FieldB4;
}
