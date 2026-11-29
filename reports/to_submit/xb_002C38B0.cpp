// bin: xb
// va: 0x002C38B0
// what: Loads the specular shader's per-pass constants: matrices, fog, the negated global direction and its grey, a colour, the eye point and ranges.
// tool: Claude Opus 5.5 (from 0x2A0280's and 0x2A1570's blocks and the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __stdcall D3DDevice_GetTransform(int state, void* matrix);
// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);
extern "C" void __fastcall D3DDevice_SetVertexShaderConstantNotInlineFast(int reg, const void* data, int count);
// The Xbox SDK's simple render-state write (the push-buffer method, the value).
extern "C" void __fastcall sub_0032C850(unsigned int method, unsigned int value);

// A value held between a low and a high limit.
template <class T> inline T Clamp(T x, T low, T high)
{
    return (x >= low && x <= high) ? x : (x > high) ? high : low;
}

namespace math {

class Matrix
{
public:
    void sub_002439B0(const Matrix& a, const Matrix& b); // the product of two matrices that only rotate, scale and move
    void sub_00243B30(const Matrix& a, const Matrix& b); // the product of two matrices
    void sub_002433E0();                                  // transposes it
    void sub_00243D60();                                  // inverts it
    void sub_00243630(const float* in, float* out) const; // turns a point (four numbers)
    float m[4][4];
};

}

// Switches an extension mode sets so the shaders leave its constants alone.
extern "C" bool DAT_004BD4CD;   // the matrices are already loaded
extern "C" bool DAT_004BD4D1;   // the blend constant is already loaded
// A fade the whole scene uses instead of the shader's own one.
extern "C" bool DAT_004BD4C0;
extern "C" float DAT_004BD4C4;
extern "C" unsigned int DAT_004BD4B0;   // the blend colour last sent
extern "C" unsigned int DAT_0033A9AC;   // the SDK's shadow of that render state
extern "C" unsigned int DAT_0033A974;   // the SDK's shadow of the alpha reference
// A global colour and its scale.
extern "C" float DAT_0045C314;
extern "C" float DAT_0045C318;
extern "C" float DAT_0045C31C;
extern "C" float DAT_0045C328;
extern "C" float DAT_00462550;
extern "C" float DAT_0045C330;
extern "C" float DAT_0045C334;
extern "C" float DAT_0045C338;

// A colour (one 32-bit word: alpha, red, green, blue from the top).
struct pddiColour
{
    unsigned long c;

    int Red() const { return (c >> 16) & 0xFF; }
    int Green() const { return (c >> 8) & 0xFF; }
    int Blue() const { return c & 0xFF; }
};

struct Direction
{
    float x;
    float y;
    float z;
};

extern "C" Direction DAT_004BD4F4;      // the global direction
extern "C" pddiColour DAT_004BD500;     // the global colour

namespace pure3d {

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
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual void vfunc_74();
    virtual void vfunc_75();
    virtual void vfunc_76();
    virtual void vfunc_77();
    virtual void vfunc_78();
    virtual void vfunc_79();
    virtual void vfunc_80();
    virtual void vfunc_81();
    virtual void vfunc_82();
    virtual void vfunc_83();
    virtual void vfunc_84();
    virtual void vfunc_85();
    virtual void vfunc_86();
    virtual void vfunc_87();
    virtual void vfunc_88();
    virtual void vfunc_89();
    virtual void vfunc_90(float* a, float* b, float* c); // +0x168
    virtual void vfunc_91();
    virtual unsigned int vfunc_92();         // +0x170
    virtual void vfunc_93();
    virtual void vfunc_94();
    virtual void vfunc_95();
    virtual void vfunc_96();
    virtual void vfunc_97();
    virtual void vfunc_98();
    virtual void vfunc_99();
    virtual void vfunc_100();
    virtual void vfunc_101();
    virtual void vfunc_102();
    virtual void vfunc_103();
    virtual void vfunc_104();
    virtual void vfunc_105();
    virtual void vfunc_106();
    virtual void vfunc_107();
    virtual bool vfunc_108();                // +0x1B0
    virtual void vfunc_109();
    virtual void vfunc_110();
    virtual void vfunc_111();
    virtual void vfunc_112();
    virtual void vfunc_113();
    virtual void vfunc_114();
    virtual const math::Matrix* vfunc_115(); // +0x1CC
};

class d3dSpecularShader
{
public:
    virtual void vfunc_00();
    void sub_002C38B0();
    char m_pad004[0x0C];
    d3dContext* m_Context;   // +0x10
};

void d3dSpecularShader::sub_002C38B0()
{
    float c[4] = { 0.0f, 0.5f, 1.0f, 1.0f / 255.0f };
    sub_0032E5F0(0x60, c);

    math::Matrix world;
    math::Matrix view;
    math::Matrix projection;
    D3DDevice_GetTransform(6, &world);
    D3DDevice_GetTransform(0, &view);
    D3DDevice_GetTransform(1, &projection);
    math::Matrix worldView;
    worldView.sub_002439B0(world, view);
    math::Matrix worldViewProjection;
    worldViewProjection.sub_00243B30(worldView, projection);

    math::Matrix t1 = worldViewProjection;
    t1.sub_002433E0();
    math::Matrix t2 = world;
    t2.sub_002433E0();
    D3DDevice_SetVertexShaderConstantNotInlineFast(0x6A, &t2, 16);
    D3DDevice_SetVertexShaderConstantNotInlineFast(0x6E, &t1, 16);

    math::Matrix t3 = *m_Context->vfunc_115();
    t3.sub_002433E0();
    D3DDevice_SetVertexShaderConstantNotInlineFast(0x93, &t3, 16);

    float v[4];
    v[1] = m_Context->vfunc_108() ? -1.0f : 0.0f;
    sub_0032E5F0(0x92, v);

    float fogColour;
    float fogStart;
    float fogEnd;
    m_Context->vfunc_90(&fogColour, &fogStart, &fogEnd);
    unsigned int level = m_Context->vfunc_92();
    float fog[4];
    fog[1] = Clamp((float)level * (1.0f / 255.0f), 0.0f, 1.0f);
    fog[0] = (fogEnd - fogStart) * fog[1] + fogStart;
    sub_0032E5F0(0x91, fog);

    float c1[4] = { 0.0f, 1.0f, 0.0f, DAT_00462550 };
    sub_0032E5F0(0xA6, c1);

    float g[4];
    g[0] = -DAT_004BD4F4.x;
    g[1] = -DAT_004BD4F4.y;
    g[2] = -DAT_004BD4F4.z;
    int grey = ((DAT_004BD500.Blue() * 29) >> 8) + ((DAT_004BD500.Green() * 149) >> 8) + ((DAT_004BD500.Red() * 76) >> 8);
    g[3] = (float)grey * g[1] * (1.0f / 255.0f);
    sub_0032E5F0(0xA7, g);

    float c3[4] = { DAT_0045C330, DAT_0045C334, DAT_0045C338, 1.0f };
    sub_0032E5F0(0xA9, c3);

    math::Matrix inverse = worldView;
    float origin[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
    inverse.sub_00243D60();
    float eye[4];
    inverse.sub_00243630(origin, eye);
    sub_0032E5F0(0xA8, eye);
    sub_0032E5F0(0x92, v);

    float ranges[4] = { 6400.0f, 1.0f / 6400.0f, 0.3f, 0.0001f };
    sub_0032E5F0(0xAA, ranges);
}

}
