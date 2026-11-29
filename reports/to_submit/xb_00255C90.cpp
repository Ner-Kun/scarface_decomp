// verify: python portal/verify.py reports/to_submit/xb_00255C90.cpp --va 0x00255C90 --bin xb --match 'sub_00255C90@Class_00255BF0'
// bin: xb
// va: 0x00255C90
// what: Turns a shader's 'ATST' parameter on or off and keeps the choice in a flag bit.
// unit: pure3d platform span (0x2557F0-0x255D00; no type information)
// tool: Claude Fable 5.2 (from the bytes)

// A PDDI shader: slot 6 sets an integer parameter by its four-character id.
class pddiShader
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05();
    virtual void vfunc_06(unsigned int id, int value);   // +0x18
};

namespace pure3d {

// The object that owns the shader (no type information; named by its first function here).
class Class_00255BF0
{
public:
    void sub_00255BF0(bool enable);
    void sub_00255C90(bool enable);
    char m_pad00[0x0C];
    pddiShader* m_Shader;            // +0x0C
    char m_pad10[0x06];
    unsigned char m_Flag0 : 1;       // +0x16
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;       // what 0x255BF0 sets
    unsigned char m_Flag3 : 1;       // what 0x255C90 sets
};

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)
void Class_00255BF0::sub_00255C90(bool enable)
{
    m_Shader->vfunc_06(0x54535441, enable);
    m_Flag3 = enable;
}

}
