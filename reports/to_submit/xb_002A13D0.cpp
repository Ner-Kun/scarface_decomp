// bin: xb
// va: 0x002A13D0
// what: Starts an Xbox control extension pass with its own matrices: sends the constant (0, 0.5, 1, 1/255), its set-up, the lights and the light constants.
// tool: Claude Opus 5.5 (from the bytes, beside the matched vfunc_06)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);
// Switches an extension mode sets so the shaders leave its constants alone.
extern "C" bool DAT_004BD4CD;   // the matrices are already loaded
extern "C" bool DAT_004BD4CE;   // the light directions and the global term are already loaded
extern "C" bool DAT_004BD4CF;   // the light colours are already loaded
extern "C" bool DAT_004BD4D1;   // the blend constant is already loaded

namespace pure3d {

struct Field21C
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};

class d3dContext
{
public:
    void sub_00265390(bool viewSpace, bool asStored); // sends the changed lights
    char m_pad000[0x21C];
    Field21C* m_Field21C;    // +0x21C
};

class d3dExtXboxControl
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
    void sub_002A0950(int a);
    void sub_002A0A80(int unused, bool global);
    void sub_002A1090(int a);
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_12()
{
    DAT_004BD4CD = false;
    DAT_004BD4CF = true;
    DAT_004BD4CE = true;
    DAT_004BD4D1 = true;
    int a = m_Context->m_Field21C->m_Field10;
    float c[4] = { 0.0f, 0.5f, 1.0f, 1.0f / 255.0f };
    sub_0032E5F0(0x60, c);
    sub_002A0950(a);
    sub_002A1090(a);
    m_Context->sub_00265390(true, true);
    sub_002A0A80(a, true);
}

}
