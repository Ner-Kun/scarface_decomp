// verify: python portal/verify.py reports/to_submit/pc_00568A50.cpp --va 0x00568A50 --bin pc --match 'vfunc_44@NISCamera@@|vfunc_44@NISCamera@'
// bin: pc
// va: 0x00568A50
// unit: byte twin of xb 0x0015A670 (NISCamera::vfunc_44): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x000E7920, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as NISCamera::vfunc_41 (Proto 0x0013F230), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00568A50 (0x0015A670, 30 bytes)

struct Struct_00568A50
{
    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
};

class Class_00568A50
{
public:
    Struct_00568A50 sub_00568A50() const;

    char m_pad00[0xC0];
    Struct_00568A50 m_FieldC0; // +0xC0
};

// Returns the stored vector by value.
Struct_00568A50 Class_00568A50::sub_00568A50() const
{
    return m_FieldC0;
}
