// bin: xb
// va: 0x0029FEE0
// what: Sets the render state for a simple shader before drawing: its texture, shading mode, alpha test, fog colour and which pixel shader to use.
// tool: Claude Opus 5.5 (from the bytes, with the examiner's reading of the inline pieces)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __stdcall D3DDevice_SetTexture(unsigned int stage, void* texture);
extern "C" void __stdcall D3DDevice_SetPalette(unsigned int stage, void* palette);
extern "C" void __stdcall D3DDevice_SetPixelShader(unsigned int handle);
extern "C" void __fastcall sub_0032C850(unsigned int method, unsigned int value);   // a push-buffer write

// The D3D library's state (no symbol in this repository names them).
extern "C" unsigned int DAT_0033A678;   // dirty bits
extern "C" unsigned int DAT_0033A988;   // the shade mode's shadow
extern "C" unsigned int DAT_0033AA1C;
extern "C" unsigned int DAT_0033A6AC;
extern "C" unsigned int DAT_0045C264[];  // shade modes: flat, smooth

// The shader's pixel shaders, made by its set-up (0x29FDB0).
extern "C" unsigned int DAT_004BDC84;
extern "C" unsigned int DAT_004BDC88;
extern "C" unsigned int DAT_004BDC8C;
extern "C" unsigned int DAT_004BDC90;
extern "C" unsigned int DAT_004BDC94;
extern "C" unsigned int DAT_004BDC98;
extern "C" unsigned int DAT_004BDC9C;

extern "C" bool DAT_004BD4B4;
extern "C" bool DAT_004BD4C0;
extern "C" float DAT_004BD4C4;
extern "C" bool DAT_004BD4D8;
extern "C" bool DAT_004BD4D9;
extern "C" bool DAT_004BD4DC;
extern "C" bool DAT_004BD4DD;
extern "C" float DAT_0045F7D0;
extern "C" float DAT_0045F7D4;

// A colour (one 32-bit word: alpha, red, green, blue from the top).
class pddiColour
{
public:
    float sub_00263D40() const;   // its grey level, 0 to 1
    unsigned int m_Colour;
};
extern "C" pddiColour DAT_004BD500;

class Texture
{
public:
    void sub_0029A010(int stage);
};

class Class_002826D0
{
public:
    void sub_00282640(int textured);
    void sub_002826A0(unsigned int colour);
    void sub_002827B0(unsigned char a, unsigned char b, void* c);
    void sub_00282820(int enable, int a, int b, int c);
    void sub_002828C0(unsigned char a, int b, int c);

    // Sets the shade mode (flat or smooth) if it is not the one already set.
    void SetShadeMode(int mode)
    {
        if (mode != m_ShadeMode)
        {
            m_ShadeMode = mode;
            unsigned int value = DAT_0045C264[mode];
            sub_0032C850(0x4037C, value);
            DAT_0033A988 = value;
        }
    }

    // Sets the pixel shader if it is not the one already set.
    void sub_002826D0(unsigned int handle)
    {
        if (m_PixelShader != handle)
        {
            m_PixelShader = handle;
            D3DDevice_SetPixelShader(m_PixelShader);
        }
    }

    char m_pad00[0x08];
    Texture* m_Texture0;            // +0x08
    void* m_Texture1;               // +0x0C
    void* m_Texture2;               // +0x10
    void* m_Texture3;               // +0x14
    char m_pad18[0x30];
    int m_ShadeMode;                // +0x48
    char m_pad4C[0xC4];
    unsigned int m_PixelShader;     // +0x110
};

// What the shader asks whether the device can do something (slot 108, +0x1B0).
class DeviceInfo
{
public:
    virtual void vfunc_000();
    virtual void vfunc_001();
    virtual void vfunc_002();
    virtual void vfunc_003();
    virtual void vfunc_004();
    virtual void vfunc_005();
    virtual void vfunc_006();
    virtual void vfunc_007();
    virtual void vfunc_008();
    virtual void vfunc_009();
    virtual void vfunc_010();
    virtual void vfunc_011();
    virtual void vfunc_012();
    virtual void vfunc_013();
    virtual void vfunc_014();
    virtual void vfunc_015();
    virtual void vfunc_016();
    virtual void vfunc_017();
    virtual void vfunc_018();
    virtual void vfunc_019();
    virtual void vfunc_020();
    virtual void vfunc_021();
    virtual void vfunc_022();
    virtual void vfunc_023();
    virtual void vfunc_024();
    virtual void vfunc_025();
    virtual void vfunc_026();
    virtual void vfunc_027();
    virtual void vfunc_028();
    virtual void vfunc_029();
    virtual void vfunc_030();
    virtual void vfunc_031();
    virtual void vfunc_032();
    virtual void vfunc_033();
    virtual void vfunc_034();
    virtual void vfunc_035();
    virtual void vfunc_036();
    virtual void vfunc_037();
    virtual void vfunc_038();
    virtual void vfunc_039();
    virtual void vfunc_040();
    virtual void vfunc_041();
    virtual void vfunc_042();
    virtual void vfunc_043();
    virtual void vfunc_044();
    virtual void vfunc_045();
    virtual void vfunc_046();
    virtual void vfunc_047();
    virtual void vfunc_048();
    virtual void vfunc_049();
    virtual void vfunc_050();
    virtual void vfunc_051();
    virtual void vfunc_052();
    virtual void vfunc_053();
    virtual void vfunc_054();
    virtual void vfunc_055();
    virtual void vfunc_056();
    virtual void vfunc_057();
    virtual void vfunc_058();
    virtual void vfunc_059();
    virtual void vfunc_060();
    virtual void vfunc_061();
    virtual void vfunc_062();
    virtual void vfunc_063();
    virtual void vfunc_064();
    virtual void vfunc_065();
    virtual void vfunc_066();
    virtual void vfunc_067();
    virtual void vfunc_068();
    virtual void vfunc_069();
    virtual void vfunc_070();
    virtual void vfunc_071();
    virtual void vfunc_072();
    virtual void vfunc_073();
    virtual void vfunc_074();
    virtual void vfunc_075();
    virtual void vfunc_076();
    virtual void vfunc_077();
    virtual void vfunc_078();
    virtual void vfunc_079();
    virtual void vfunc_080();
    virtual void vfunc_081();
    virtual void vfunc_082();
    virtual void vfunc_083();
    virtual void vfunc_084();
    virtual void vfunc_085();
    virtual void vfunc_086();
    virtual void vfunc_087();
    virtual void vfunc_088();
    virtual void vfunc_089();
    virtual void vfunc_090();
    virtual void vfunc_091();
    virtual void vfunc_092();
    virtual void vfunc_093();
    virtual void vfunc_094();
    virtual void vfunc_095();
    virtual void vfunc_096();
    virtual void vfunc_097();
    virtual void vfunc_098();
    virtual void vfunc_099();
    virtual void vfunc_100();
    virtual void vfunc_101();
    virtual void vfunc_102();
    virtual void vfunc_103();
    virtual void vfunc_104();
    virtual void vfunc_105();
    virtual void vfunc_106();
    virtual void vfunc_107();
    virtual bool vfunc_108();   // +0x1B0
};

namespace pure3d {

class d3dSimpleShader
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
    virtual void vfunc_14(int unused);   // +0x38: sets the render state before drawing
    void sub_0029F620(int, int);
    void sub_00282950();

    char m_pad04[0x0C];
    DeviceInfo* m_Device;           // +0x10
    Class_002826D0* m_State;        // +0x14
    int m_Field18;                  // +0x18
    int m_Field1C;                  // +0x1C
    char m_pad20[0x08];
    unsigned char m_Field28;        // +0x28
    char m_pad29[0x03];
    int m_Field2C;                  // +0x2C
    char m_pad30[0x04];
    float m_Field34;                // +0x34
    unsigned int m_Field38;         // +0x38
    char m_pad3C[0x0C];
    unsigned char m_Field48;        // +0x48
    char m_pad49[0x03];
    int m_ShadeMode;                // +0x4C
    char m_Field50[0x2C];           // +0x50
    unsigned char m_Field7C;        // +0x7C
    char m_pad7D[0x03];
    Texture* m_Texture;             // +0x80
};

void d3dSimpleShader::vfunc_14(int unused)
{
    int textured = 0;
    if (m_Texture)
    {
        sub_0029F620(0, 0);
        textured = 1;
    }

    Class_002826D0* state = m_State;
    Texture* texture = m_Texture;
    if (texture != state->m_Texture0)
    {
        state->m_Texture0 = texture;
        if (texture)
            texture->sub_0029A010(0);
        else
        {
            D3DDevice_SetTexture(0, 0);
            D3DDevice_SetPalette(0, 0);
        }
    }
    if (state->m_Texture1)
    {
        state->m_Texture1 = 0;
        D3DDevice_SetTexture(1, 0);
        D3DDevice_SetPalette(1, 0);
    }
    if (state->m_Texture2)
    {
        state->m_Texture2 = 0;
        D3DDevice_SetTexture(2, 0);
        D3DDevice_SetPalette(2, 0);
    }
    if (state->m_Texture3)
    {
        state->m_Texture3 = 0;
        D3DDevice_SetTexture(3, 0);
        D3DDevice_SetPalette(3, 0);
    }
    state->sub_00282640(textured);

    m_State->SetShadeMode(m_ShadeMode);
    m_State->sub_002827B0(m_Field48, m_Field7C, m_Field50);

    if (m_Field38 > 0 && m_Field18 == 0)
    {
        m_State->sub_00282820(1, 0x8006, 0xB, 0xC);
        m_State->sub_002828C0(m_Field28, m_Field2C, (int)(m_Field34 * 255.0f));
    }
    else if (DAT_004BD4DD)
    {
        m_State->sub_00282820(0, 0x8006, 1, 1);
        m_State->sub_002828C0(0, 5, 0x80);
    }
    else
        sub_00282950();

    if (DAT_004BD4C0 && m_Field18 == 1 && !m_Field48 && DAT_004BD4D9 && DAT_004BD4D8)
    {
        m_State->sub_002828C0(1, 5, (int)DAT_0045F7D4);
        int fog = (int)(DAT_004BD500.sub_00263D40() * DAT_0045F7D0 * 255.0f);
        m_State->sub_00282820(1, 0x8006, 0xB, 0);
        m_State->sub_002826A0((fog << 24) | 0xFFFFFF);
    }

    if (!m_Texture)
    {
        if (m_Device->vfunc_108())
            m_State->sub_002826D0(DAT_004BDC98);
        else
            m_State->sub_002826D0(DAT_004BDC88);
    }
    else
    {
        float alpha = DAT_004BD4C0 ? DAT_004BD4C4 * 255.0f : (float)m_Field38;
        if (m_Field48 && alpha == 0.0f && (m_Field1C == 1 || m_Field28))
        {
            if (m_Device->vfunc_108())
                m_State->sub_002826D0(DAT_004BDC9C);
            else if (DAT_004BD4DC)
                m_State->sub_002826D0(DAT_004BDC8C);
            else if (DAT_004BD4DD)
                m_State->sub_002826D0(DAT_004BDC90);
            else
                m_State->sub_002826D0(DAT_004BDC8C);
        }
        else if (m_Device->vfunc_108())
            m_State->sub_002826D0(DAT_004BDC94);
        else
            m_State->sub_002826D0(DAT_004BDC84);
    }

    if (DAT_004BD4B4)
    {
        DAT_004BD4B4 = false;
        DAT_0033A678 |= 0x3000;
        DAT_0033AA1C = 0;
    }
    if ((m_Field18 == 1 || m_Field28 == 1) && m_Texture)
    {
        DAT_0033A678 |= 1;
        DAT_0033A6AC = 4;
    }
}

}
