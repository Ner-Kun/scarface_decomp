// verify: python portal/verify.py reports/to_submit/pc_00473C00.cpp --va 0x00473C00 --bin pc --match 'vfunc_13@DecalRenderable@renderer@@|vfunc_13@DecalRenderable@renderer@'
// bin: pc
// va: 0x00473C00
// unit: byte twin of xb 0x00058500 (renderer::DecalRenderable::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x000E7920, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as renderer::DecalRenderable::vfunc_13 (Proto 0x0004EA60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00473C00 (0x00058500, 30 bytes)

struct Struct_00473C00
{
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

class Class_00473C00
{
public:
    Struct_00473C00 sub_00473C00() const;

    char m_pad00[0x44];
    Struct_00473C00 m_Field44; // +0x44
};

// Returns the stored vector by value.
Struct_00473C00 Class_00473C00::sub_00473C00() const
{
    return m_Field44;
}
