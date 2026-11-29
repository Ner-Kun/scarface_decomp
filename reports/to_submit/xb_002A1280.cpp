// bin: xb
// va: 0x002A1280
// what: Starts the Xbox control extension's pass: marks the constants as loaded, sends the lights, then sets four context values back with an offset.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" float DAT_0045F818;
// Switches an extension mode sets so the shaders leave its constants alone.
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
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30(float a, float b, float c, float d); // +0x78
    virtual void vfunc_31(float* a, float* b, float* c, float* d); // +0x7C
    void sub_00265390(bool viewSpace, bool asStored); // sends the changed lights
    char m_pad004[0x218];
    Field21C* m_Field21C;    // +0x21C
};

class d3dExtXboxControl
{
public:
    virtual void vfunc_40();
    void sub_002A0A80(int unused, bool global);
    void sub_002A1090(int a);
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
    float m_Field10;         // +0x10
    float m_Field14;         // +0x14
    float m_Field18;         // +0x18
    float m_Field1C;         // +0x1C
};

void d3dExtXboxControl::vfunc_40()
{
    DAT_004BD4CF = true;
    DAT_004BD4CE = true;
    DAT_004BD4D1 = true;
    m_Context->sub_00265390(true, true);
    int a = m_Context->m_Field21C->m_Field10;
    sub_002A1090(a);
    sub_002A0A80(a, false);
    m_Context->vfunc_31(&m_Field10, &m_Field14, &m_Field1C, &m_Field18);
    m_Context->vfunc_30(DAT_0045F818 + m_Field10, m_Field14, m_Field1C, m_Field18);
}

}
