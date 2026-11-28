// bin: xb
// va: 0x002A0A80
// what: Loads the light constants for the Xbox control extension: light directions in object space, light colours and, if asked, the global direction.
// tool: Claude Opus 5.5 (from the bytes, written from 0x29F810's light block)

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

extern "C" void __stdcall D3DDevice_GetLight(unsigned long index, D3DLIGHT8* light);
// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);

// A colour (one 32-bit word: alpha, red, green, blue from the top).
struct pddiColour
{
    unsigned long c;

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

class Vector
{
public:
    Vector() {}
    Vector(float a, float b, float c) : x(a), y(b), z(c) {}
    void Scale(float f) { x *= f; y *= f; z *= f; }
    float sub_00244100(); // normalises it, giving back the old length
    float x;
    float y;
    float z;
};

class Matrix
{
public:
    void sub_00243D60();                                    // inverts it
    void sub_00243740(const Vector* in, Vector* out) const; // turns a direction
    float m[4][4];
};

}

extern "C" math::Vector DAT_004BD4F4;   // a direction
// Switches an extension mode sets so the shaders leave its constants alone.
extern "C" bool DAT_004BD4CE;           // the light directions and the global term are already loaded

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
    virtual void vfunc_90();
    virtual void vfunc_91();
    virtual void vfunc_92();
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
    virtual void vfunc_108();
    virtual void vfunc_109();
    virtual void vfunc_110();
    virtual void vfunc_111();
    virtual void vfunc_112();
    virtual void vfunc_113();
    virtual void vfunc_114();
    virtual const math::Matrix* vfunc_115(); // +0x1CC
    void sub_002660C0(int* pick, int kind);  // picks up to four lights of a kind
};

class d3dExtXboxControl
{
public:
    virtual void vfunc_00();
    void sub_002A0A80(int unused, bool global);
    char m_pad004[0x08];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::sub_002A0A80(int unused, bool global)
{
    int pick[4];
    m_Context->sub_002660C0(pick, 0);

    D3DLIGHT8 light0;
    D3DLIGHT8 light1;
    D3DLIGHT8 light2;
    D3DLIGHT8 light3;
    D3DDevice_GetLight((pick[0] == -1) ? 0 : pick[0], &light0);
    D3DDevice_GetLight((pick[1] == -1) ? 0 : pick[1], &light1);
    D3DDevice_GetLight((pick[2] == -1) ? 0 : pick[2], &light2);
    D3DDevice_GetLight((pick[3] == -1) ? 0 : pick[3], &light3);

    math::Matrix m = *m_Context->vfunc_115();
    m.sub_00243D60();

    math::Vector d0 = *(const math::Vector*)&light0.Direction;
    math::Vector d1 = *(const math::Vector*)&light1.Direction;
    math::Vector d2 = *(const math::Vector*)&light2.Direction;
    math::Vector d3 = *(const math::Vector*)&light3.Direction;
    math::Vector o0;
    math::Vector o1;
    math::Vector o2;
    math::Vector o3;
    m.sub_00243740(&d0, &o0);
    m.sub_00243740(&d1, &o1);
    m.sub_00243740(&d2, &o2);
    m.sub_00243740(&d3, &o3);

    D3DCOLORVALUE ambient;
    ColourToValue(m_Context->vfunc_45().value, &ambient);

    if (DAT_004BD4CE)
    {
        o0.sub_00244100();
        o1.sub_00244100();
        o2.sub_00244100();
        o3.sub_00244100();
        sub_0032E5F0(0x7E, &o0);
        sub_0032E5F0(0x81, &o1);
        sub_0032E5F0(0x84, &o2);
        sub_0032E5F0(0x87, &o3);
    }

    float red[4];
    float green[4];
    float blue[4];
    red[0] = (pick[0] == -1) ? 0.0f : light0.Diffuse.r;
    red[1] = (pick[1] == -1) ? 0.0f : light1.Diffuse.r;
    red[2] = (pick[2] == -1) ? 0.0f : light2.Diffuse.r;
    red[3] = (pick[3] == -1) ? 0.0f : light3.Diffuse.r;
    green[0] = (pick[0] == -1) ? 0.0f : light0.Diffuse.g;
    green[1] = (pick[1] == -1) ? 0.0f : light1.Diffuse.g;
    green[2] = (pick[2] == -1) ? 0.0f : light2.Diffuse.g;
    green[3] = (pick[3] == -1) ? 0.0f : light3.Diffuse.g;
    blue[0] = (pick[0] == -1) ? 0.0f : light0.Diffuse.b;
    blue[1] = (pick[1] == -1) ? 0.0f : light1.Diffuse.b;
    blue[2] = (pick[2] == -1) ? 0.0f : light2.Diffuse.b;
    blue[3] = (pick[3] == -1) ? 0.0f : light3.Diffuse.b;
    sub_0032E5F0(0x7D, &ambient);
    sub_0032E5F0(0x80, red);
    sub_0032E5F0(0x83, green);
    sub_0032E5F0(0x86, blue);

    if (global)
    {
        math::Vector g = DAT_004BD4F4;
        g.Scale(-1.0f);
        m.sub_00243740(&g, &g);
        sub_0032E5F0(0x8A, &g);
    }
}

}
