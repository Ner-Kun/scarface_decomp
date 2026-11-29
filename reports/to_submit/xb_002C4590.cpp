// bin: xb
// va: 0x002C4590
// what: Loads the CBV-lit shader's per-pass vertex constants (its colour and fade terms, matrices, lights and fog) and picks its pixel shader.
// tool: Claude Opus 5.5 (from 0x2A0280 / 0x2A0950 / 0x2A1090 and the bytes)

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
    float m[4][4];
};

}

extern "C" void __stdcall D3DDevice_SetPixelShader(unsigned int handle);

// Switches a scene mode sets.
extern "C" bool DAT_004BD4CD;   // the matrices are already loaded
extern "C" bool DAT_004BD4DA;
extern "C" bool DAT_004BD4DB;
extern "C" bool DAT_004BD4DE;
extern "C" float DAT_0045C33C;
// Pixel shaders.
extern "C" unsigned int DAT_004BDC90;
extern "C" unsigned int DAT_004BFEA8;
extern "C" unsigned int DAT_004BFEAC;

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

class Class_002826D0
{
public:
    // Sets the pixel shader if it is not the one already set.
    void sub_002826D0(unsigned int handle)
    {
        if (m_PixelShader != handle)
        {
            m_PixelShader = handle;
            D3DDevice_SetPixelShader(m_PixelShader);
        }
    }
    char m_pad00[0x110];
    unsigned int m_PixelShader;     // +0x110
};

class d3dSimpleCBVLitShader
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
    virtual void vfunc_24();   // +0x60: loads its per-pass vertex constants and picks its pixel shader
    void sub_002C3EB0();       // loads its lights
    char m_pad04[0x0C];
    d3dContext* m_Context;     // +0x10
    Class_002826D0* m_State;   // +0x14
    int m_Field18;             // +0x18
    int m_Field1C;             // +0x1C
    char m_pad20[0x08];
    unsigned char m_Field28;   // +0x28
    char m_pad29[0x0F];
    unsigned int m_Fade;       // +0x38
    char m_pad3C[0x58];
    bool m_Field94;            // +0x94
};

void d3dSimpleCBVLitShader::vfunc_24()
{
    float c[4] = { 0.0f, 0.5f, 1.0f, 1.0f / 255.0f };
    sub_0032E5F0(0x60, c);

    float x = m_Field94 ? DAT_0045C33C : 1.0f;
    int lit;
    if ((m_Field1C == 1 || m_Field28 == 1) && (DAT_004BD4DA || DAT_004BD4DE))
        lit = 0;
    else
        lit = 1;
    float k = (float)lit;

    float v1[4];
    float v2[4];
    if (DAT_004BD4DE)
    {
        float y = (m_Field18 == 2 || m_Field18 == 3) ? 1.0f - (float)m_Fade * (1.0f / 255.0f) : 1.0f;
        v1[0] = y;
        v1[1] = y;
        v1[2] = y;
        v2[0] = 0.0f;
        v2[1] = 0.0f;
        v2[2] = 0.0f;
        v1[3] = 0.0f;
        v2[3] = 1.0f - (float)m_Fade * (1.0f / 255.0f);
    }
    else
    {
        v1[0] = x;
        float w = 1.0f - x;
        v2[0] = w;
        v1[1] = x;
        v2[1] = w;
        v1[2] = x;
        v2[2] = w;
        v1[3] = k;
        v2[3] = 1.0f - k;
    }
    sub_0032E5F0(0x72, v1);
    sub_0032E5F0(0x74, v2);

    if (!DAT_004BD4CD)
    {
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

        sub_002C3EB0();

        math::Matrix t3 = *m_Context->vfunc_115();
        t3.sub_002433E0();
        D3DDevice_SetVertexShaderConstantNotInlineFast(0x93, &t3, 16);

        float a;
        float b;
        float e;
        m_Context->vfunc_90(&a, &b, &e);
        unsigned int n = m_Context->vfunc_92();
        float out[4];
        out[1] = Clamp((float)n * (1.0f / 255.0f), 0.0f, 1.0f);
        out[0] = (e - b) * out[1] + b;
        sub_0032E5F0(0x91, out);
    }

    if (m_Field18 != 1 && !m_Field28)
        m_State->sub_002826D0(DAT_004BFEA8);
    else if (DAT_004BD4DA || DAT_004BD4DE)
        m_State->sub_002826D0(DAT_004BFEAC);
    else if (DAT_004BD4DB)
        m_State->sub_002826D0(DAT_004BDC90);
    else
        m_State->sub_002826D0(DAT_004BFEA8);
}

}
