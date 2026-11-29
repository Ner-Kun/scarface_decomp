// bin: xb
// va: 0x0026A220
// what: Loads the skinning vertex shader's constants: the lights, four picked directional lights, the projection and the material colours.
// tool: Claude Opus 5.5 (from the bytes and the examiner's notes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// The Xbox SDK's light (D3DLIGHT8) and colour (D3DCOLORVALUE).
struct D3DCOLORVALUE
{
    float r;
    float g;
    float b;
    float a;
};

struct D3DVECTOR
{
    float x;
    float y;
    float z;
};

struct D3DLIGHT8
{
    int Type;
    D3DCOLORVALUE Diffuse;
    D3DCOLORVALUE Specular;
    D3DCOLORVALUE Ambient;
    D3DVECTOR Position;
    D3DVECTOR Direction;
    float Range;
    float Falloff;
    float Attenuation0;
    float Attenuation1;
    float Attenuation2;
    float Theta;
    float Phi;
};

extern "C" void __stdcall D3DDevice_GetTransform(int state, void* matrix);
extern "C" void __stdcall D3DDevice_GetLight(unsigned long index, D3DLIGHT8* light);
// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);
extern "C" void __fastcall D3DDevice_SetVertexShaderConstantNotInlineFast(int reg, const void* data, int count);

// A colour (one 32-bit word: alpha, red, green, blue from the top).
struct pddiColour
{
    unsigned long c;

    int Red() const { return (c >> 16) & 0xFF; }
    int Green() const { return (c >> 8) & 0xFF; }
    int Blue() const { return c & 0xFF; }
};

// Turns a colour into four floats from 0 to 1 (out of line, as the game has it).
static inline void ColourToValue(pddiColour colour, D3DCOLORVALUE* value)
{
    value->r = (float)(int)((colour.c >> 16) & 0xFF) * (1.0f / 255.0f);
    value->g = (float)(int)((colour.c >> 8) & 0xFF) * (1.0f / 255.0f);
    value->b = (float)(int)(colour.c & 0xFF) * (1.0f / 255.0f);
    value->a = (float)(int)(colour.c >> 24) * (1.0f / 255.0f);
}

// A colour returned by value from the context (through a hidden pointer, so a class).
class ReturnedColour
{
public:
    ReturnedColour();
    pddiColour value;
};

namespace math {

class Matrix
{
public:
    void sub_002433E0(); // transposes it
    float m[4][4];
};

class Vector
{
public:
    void sub_00244280(const Vector& v, const Matrix& m); // the direction v turned by m
    float x;
    float y;
    float z;
};

}

extern "C" math::Vector DAT_004BD4F4;   // a direction
extern "C" pddiColour DAT_004BD500;     // a colour
extern "C" float DAT_0045C34C;          // a scale for the colour's grey level
extern "C" float DAT_0045C340;          // the fourth value of the first light constant

// What a shader says about its material (0x14 bytes).
struct ShaderInfo
{
    int m_Field00;
    int m_Field04;
    pddiColour colourB; // +0x08
    pddiColour colourC; // +0x0C
    int m_Field10;
};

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
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21(ShaderInfo* info); // +0x54
};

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
    virtual ReturnedColour vfunc_45(); // +0xB4
    void sub_00265390(bool viewSpace, bool asStored); // sends the changed lights
    void sub_002660C0(int* pick, int kind);           // picks up to four lights of a kind
    void sub_0026A220(d3dShader* shader);
    char m_pad004[0x2D4];
    math::Matrix m_LightMatrix[8]; // +0x2D8
};

void d3dContext::sub_0026A220(d3dShader* shader)
{
    sub_00265390(true, false);

    float constants[4] = { 0.0f, 1.0f, 256.0f, 0.5f };
    int pick[4];
    sub_002660C0(pick, 0);

    D3DLIGHT8 light0;
    D3DLIGHT8 light1;
    D3DLIGHT8 light2;
    D3DLIGHT8 light3;
    D3DDevice_GetLight((pick[0] == -1) ? 0 : pick[0], &light0);
    D3DDevice_GetLight((pick[1] == -1) ? 0 : pick[1], &light1);
    D3DDevice_GetLight((pick[2] == -1) ? 0 : pick[2], &light2);
    D3DDevice_GetLight((pick[3] == -1) ? 0 : pick[3], &light3);

    ShaderInfo info;
    shader->vfunc_21(&info);

    D3DCOLORVALUE black = { 0.0f, 0.0f, 0.0f, 0.0f };
    D3DCOLORVALUE colourC;
    D3DCOLORVALUE ambient;
    D3DCOLORVALUE colourB;
    ColourToValue(info.colourC, &colourC);
    ColourToValue(info.colourB, &colourB);
    ColourToValue(vfunc_45().value, &ambient);
    colourC.r += colourB.r * ambient.r;
    colourC.g += colourB.g * ambient.g;
    colourC.b += colourB.b * ambient.b;
    colourC.a = 5.0f;

    math::Matrix view;
    D3DDevice_GetTransform(1, &view);
    math::Matrix transposed = view;
    transposed.sub_002433E0();

    math::Vector direction;
    direction.sub_00244280(DAT_004BD4F4, m_LightMatrix[0]);

    int grey = ((DAT_004BD500.Blue() * 29) >> 8) + ((DAT_004BD500.Green() * 149) >> 8) + ((DAT_004BD500.Red() * 76) >> 8);
    float scale = (float)grey * DAT_0045C34C * (1.0f / 255.0f);

    float second[4];
    second[0] = -(direction.x * scale);
    second[1] = -(direction.y * scale);
    second[2] = -(direction.z * scale);
    second[3] = 0.16f;

    float first[4];
    first[0] = light0.Direction.x;
    first[1] = light0.Direction.y;
    first[2] = light0.Direction.z;
    first[3] = DAT_0045C340;
    sub_0032E5F0(0x60, constants);
    sub_0032E5F0(0x61, second);
    D3DDevice_SetVertexShaderConstantNotInlineFast(0x62, &transposed, 16);
    sub_0032E5F0(0x68, &colourC);
    sub_0032E5F0(0x69, first);
    sub_0032E5F0(0x6A, (pick[0] == -1) ? &black : &light0.Diffuse);
    sub_0032E5F0(0x6B, &light1.Direction);
    sub_0032E5F0(0x6C, (pick[1] == -1) ? &black : &light1.Diffuse);
    sub_0032E5F0(0x6D, &light2.Direction);
    sub_0032E5F0(0x6E, (pick[2] == -1) ? &black : &light2.Diffuse);
    sub_0032E5F0(0x6F, &light3.Direction);
    sub_0032E5F0(0x70, (pick[3] == -1) ? &black : &light3.Diffuse);
}

}
