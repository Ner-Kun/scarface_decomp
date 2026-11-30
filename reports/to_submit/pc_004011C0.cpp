// verify: python portal/verify.py reports/to_submit/pc_004011C0.cpp --va 0x004011C0 --bin pc --match 'sub_004011C0'
// bin: pc
// va: 0x004011C0
// what: Builds an object from two three-number vectors, such as the two ends of a line.
// how: twin
// unit: byte twin of xb 0x000CA160 (sub_000CA160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: Photon::CLineSegment::CLineSegment) (the xb match), carried over by port_twins.py

// sub_004011C0 (0x000CA160, 52 bytes)

struct Struct_004011C0
{
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

class Class_004011C0
{
public:
    Class_004011C0 *sub_004011C0(const Struct_004011C0 &first, const Struct_004011C0 &second);

    Struct_004011C0 m_Field00; // +0x00
    Struct_004011C0 m_Field0C; // +0x0C
};

// Copies both vectors in and returns the object.
Class_004011C0 *Class_004011C0::sub_004011C0(const Struct_004011C0 &first, const Struct_004011C0 &second)
{
    m_Field00 = first;
    m_Field0C = second;
    return this;
}
