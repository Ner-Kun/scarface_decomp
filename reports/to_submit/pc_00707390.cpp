// bin: pc
// va: 0x00707390
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// pure3d::d3dCharacterShader::vfunc_24 is already matched in the retail Xbox game (0x002C4990); this is
// that code. This build's machine code is different, so expect to change a few things.
// Xbox addresses renamed for the PC: 5 name(s) now carry the PC address, found from the
// function pairing and the order of the calls and globals in the two functions' code.
// Usual PC differences: x87 floating point instead of SSE, an exception frame where objects with
// destructors are live, and functions the Xbox build inlined or didn't (docs/COMPILER_NOTES.md).
// verify: python portal/verify.py reports/to_submit/xb_00707390.cpp --va 0x002C4990 --bin xb --match 'vfunc_23@d3dCharacterShader@pure3d@'
// bin: xb
// va: 0x002C4990
// what: Returns the text at 0x3D97EC when the flag at +0x7D is set, otherwise the text at 0x3D97B0.
// unit: twin of 0x00073970 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_0076818C[];
extern "C" char DAT_00768160[];

namespace pure3d {

class d3dCharacterShader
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
    char m_pad04[0x79];
    bool m_Field7D;              // +0x7D
};

const char* d3dCharacterShader::vfunc_23()
{
    return m_Field7D ? DAT_0076818C : DAT_00768160;
}

}
