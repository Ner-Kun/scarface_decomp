// verify: python portal/verify.py reports/to_submit/xb_0027C220.cpp --va 0x0027C220 --bin xb --match 'vfunc_12@BillboardQuadGroup@pure3d@@'
// bin: xb
// va: 0x0027C220
// what: Returns bit 2 of the flags byte at +0x16 of the object pointed to at +0x7C, or false when the pointer is null.
// unit: twin of 0x0025DE40 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


namespace pure3d {

struct Shader_0027C220
{
    char m_pad00[0x16];
    unsigned char m_Bits01 : 2;
    unsigned char m_Bit2 : 1; // +0x16 bit 2
};

class BillboardQuadGroup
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
    char m_pad04[0x78];
    Shader_0027C220* m_Field7C; // +0x7C
};

bool BillboardQuadGroup::vfunc_12()
{
    if (m_Field7C)
        return m_Field7C->m_Bit2;
    return false;
}

}