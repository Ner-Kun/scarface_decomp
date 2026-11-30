// verify: python portal/verify.py reports/to_submit/pc_006A4720.cpp --va 0x006A4720 --bin pc --match 'vfunc_12@PrimGroup@pure3d@@|vfunc_12@PrimGroup@pure3d@'
// bin: pc
// va: 0x006A4720
// what: Returns bit 2 of the flags byte at +0x16 of the object pointed to by +0x38, or false if null.
// how: twin
// unit: byte twin of xb 0x002929F0 (pure3d::PrimGroup::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field38_006A4720
{
    char m_pad00[0x16];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
};

namespace pure3d {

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
    virtual void vfunc_11();
    virtual bool vfunc_12();
    char m_pad04[0x34];
    Field38_006A4720* m_Field38; // +0x38
};

bool PrimGroup::vfunc_12()
{
    if (m_Field38) {
        return m_Field38->m_Flag2;
    }
    return false;
}

}
