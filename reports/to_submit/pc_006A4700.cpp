// verify: python portal/verify.py reports/to_submit/pc_006A4700.cpp --va 0x006A4700 --bin pc --match 'vfunc_11@PrimGroup@pure3d'
// bin: pc
// va: 0x006A4700
// what: Returns bit 1 of the flags byte at +0x16 of the object pointed to at +0x38, or false when the pointer is null.
// how: twin
// unit: byte twin of xb 0x002929D0 (xb_002929D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace pure3d {

struct Shader_006A4700
{
    char m_pad00[0x16];
    unsigned char m_Bit0 : 1;
    unsigned char m_Bit1 : 1;    // +0x16 bit 1
};

class PrimGroup
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual bool vfunc_11();
    char m_pad04[0x34];
    Shader_006A4700* m_Field38;  // +0x38
};

bool PrimGroup::vfunc_11()
{
    if (m_Field38)
        return m_Field38->m_Bit1;
    return false;
}

}
