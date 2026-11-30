// verify: python portal/verify.py reports/to_submit/xb_002C2440.cpp --va 0x002C2440 --bin xb --match 'vfunc_23@d3dLayeredShader@pure3d@'
// bin: xb
// va: 0x002C2440
// what: Returns the text at 0x3D97A0 when the flag at +0x48 is clear, otherwise the text at 0x3D9794.
// unit: twin of 0x00027600 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003D97A0[];
extern "C" char DAT_003D9794[];

namespace pure3d {

class d3dLayeredShader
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual const char* vfunc_23();
    char m_pad04[0x44];
    bool m_Field48;              // +0x48
};

const char* d3dLayeredShader::vfunc_23()
{
    return !m_Field48 ? DAT_003D97A0 : DAT_003D9794;
}

}
