// bin: xb
// va: 0x002A14D0
// what: Starts an Xbox control pass with its own vertex shader: sets it, sends the negated global direction, its set-up, the lights and light constants.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);
extern "C" void __stdcall D3DDevice_SetVertexShader(unsigned long handle);

namespace math {

class Vector
{
public:
    float x;
    float y;
    float z;
};

}

extern "C" math::Vector DAT_004BD4F4;   // a direction
// Switches an extension mode sets so the shaders leave its constants alone.
extern "C" bool DAT_004BD4CD;   // the matrices are already loaded
extern "C" bool DAT_004BD4CE;   // the light directions and the global term are already loaded
extern "C" bool DAT_004BD4CF;   // the light colours are already loaded
extern "C" bool DAT_004BD4D1;   // the blend constant is already loaded
extern "C" bool DAT_004BD4D0;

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

struct Field04
{
    char m_pad00[0x14];
    unsigned long m_VertexShader;  // +0x14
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
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    void sub_002A0950(int a);
    void sub_002A0A80(int unused, bool global);
    void sub_002A1090(int a);
    Field04* m_Field04;      // +0x04
    int m_Field08;
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_16()
{
    DAT_004BD4D0 = true;
    DAT_004BD4CD = false;
    DAT_004BD4CF = true;
    DAT_004BD4CE = true;
    int a = m_Context->m_Field21C->m_Field10;
    D3DDevice_SetVertexShader(m_Field04->m_VertexShader);
    float g[4];
    g[0] = -DAT_004BD4F4.x;
    g[1] = -DAT_004BD4F4.y;
    g[2] = -DAT_004BD4F4.z;
    g[3] = 0.0f;
    sub_0032E5F0(0xA7, g);
    sub_002A0950(a);
    sub_002A1090(a);
    m_Context->sub_00265390(true, true);
    sub_002A0A80(a, true);
}

}
