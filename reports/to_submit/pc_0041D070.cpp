// verify: python portal/verify.py reports/to_submit/pc_0041D070.cpp --va 0x0041D070 --bin pc --match 'sub_0041D070'
// bin: pc
// va: 0x0041D070
// unit: byte twin of xb 0x000E85C0 (sub_000E85C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x000E7920, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D6000 (Proto 0x000D6000), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0041D070 (0x000E85C0, 30 bytes)

struct Struct_0041D070
{
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

class Class_0041D070
{
public:
    Struct_0041D070 sub_0041D070() const;

    char m_pad00[0x28];
    Struct_0041D070 m_Field28; // +0x28
};

// Returns the stored vector by value.
Struct_0041D070 Class_0041D070::sub_0041D070() const
{
    return m_Field28;
}
