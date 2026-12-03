// verify: python portal/verify.py reports/to_submit/pc_00652BC0.cpp --va 0x00652BC0 --bin pc --match 'sub_00652BC0'
// bin: pc
// va: 0x00652BC0
// what: Clears the current shader: forgets it, marks the cached pass as none (-1), then tells the old one, if any, through its virtual at +0x38.
// unit: same class as its Xbox twin xb 0x0029A8E0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

namespace pure3d {

class d3dShader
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
    virtual void vfunc_14(); // +0x38: no longer the current shader
};

}

extern "C" pure3d::d3dShader* DAT_00830A5C; // the current shader
extern "C" int DAT_007EC540;                // its current pass

extern "C" void __cdecl sub_00652BC0()
{
    pure3d::d3dShader* old = DAT_00830A5C;
    DAT_007EC540 = -1;
    DAT_00830A5C = 0;
    if (old)
    {
        old->vfunc_14();
    }
}
