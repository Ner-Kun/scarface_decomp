// bin: xb
// va: 0x0029A8E0
// what: Clears the current shader: forgets it (and marks the cached pass as none, -1), then tells the old one, if any, through its virtual at +0x34.
// tool: Claude Opus 5.5 (from the bytes and the examiner's shape)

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
    virtual void vfunc_13(); // +0x34: no longer the current shader
};

}

extern "C" pure3d::d3dShader* DAT_004BD50C; // the current shader
extern "C" int DAT_0045C380;                // its current pass

extern "C" void __cdecl sub_0029A8E0()
{
    pure3d::d3dShader* old = DAT_004BD50C;
    DAT_0045C380 = -1;
    DAT_004BD50C = 0;
    if (old)
    {
        old->vfunc_13();
    }
}
