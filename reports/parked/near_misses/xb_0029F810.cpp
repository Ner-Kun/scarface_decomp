// PARKED 1374/1375 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: d3dSimpleShader::sub_0029F810, the simple shader's vertex-shader constant loader (light directions, light colours, fade colour).
// Tried: Round 12-07 got the frame (ambient colour in the enclosing block: 0x28C -> 0x298) and 464. Round 12-08: the negated global built as `Vector g(G.x, G.y, G.z); g.Scale(-1.0f);` (an inline in-place scale), or as three member copies then three `*= -1.0f`, gives the game's g code and puts every local in the game's slot: 622. `g = G; g *= -1` / `g.Scale(-1)` after a struct copy stay at 464; a two-operand scale or a by-value `operator*` give 339. `DAT_004BD4B0 != blend` (global first) fixes the blend compare. The grey level in all six term orders, through a Grey() member, or from three channel locals: no change.
// Facts: What is left is the grey level of 0x4BD500: the game takes red as a byte from memory, green from AH, then blue with `and eax, 0xFF` (EAX itself); this compile copies EAX to EDX for blue before taking green, one instruction more, so everything after it shifts. 0x4034C needs a reviewed-number entry once it matches.
// Round 12-09: the grey level. cl re-associates the three-term sum by the terms' types, not by the source order (all six orders and statement-by-statement sums give one result). Green written `((int)c >> 8) & 0xFF` gives the game's `movzx edx, ah` and blue in EAX in place (622 -> 23 diff lines). The game's (G + R) + B order then needs the red term unsigned: `unsigned int Red()` gives 1374/1375, the one byte left is `shr ecx, 8` where the game has `sar ecx, 8` (+0x240). A byte-typed blue (`(unsigned char)c`, byte members, unsigned-char bitfields) also gives the game's order, with `movzx eax, al` for `and eax, 0xFF`; signed `int b:8` bitfields give it with movsx. Every way of making the red term signed again ((int) casts on Red(), the product or the term; an unsigned term in the sum; factor orders; a by-value, by-reference or member Grey()) goes back to (G + B) + R. Caution: 0x263D40 and 0x26A220 match with `int Red() { return (c >> 16) & 0xFF; }` and `int Green() { return (c >> 8) & 0xFF; }`, so these accessors are not the class's; the real spelling is still unknown. 0x2C3040 has the same grey: try it there with this file's accessors.
// Instruction difference (game -, this file +; the first 40 lines), from portal/agent.py check and the disassembly:
//   @@ -131,4 +131,4 @@
//    fld[ADDR]
//   -mov edx,[ADDR]
//   -fld[ADDR]
//   +mov edx,[8]
//   +fld[4]
//    mov[ebp-0x64],edx
//   @@ -149,16 +149,17 @@
//    mov eax,[ADDR]
//   -movzx ecx,[ADDR]
//   -movzx edx,ah
//   +movzx ecx,[2]
//   +mov edx,eax
//    imul ecx,ecx,0x4c
//   -imul edx,edx,0x95
//   -and eax,0xff
//   -imul eax,eax,0x1d
//   +and edx,0xff
//   +movzx eax,ah
//   +imul edx,edx,0x1d
//   +imul eax,eax,0x95
//    sar edx,8
//   +sar eax,8
//   +add edx,eax
//    sar ecx,8
//    add edx,ecx
//   -sar eax,8
//   -add edx,eax
//   -mov[ebp-0x4],edx
//   +mov[ebp-4],edx
//    lea edx,[ebp-0x40]
//   -fild[ebp-0x4]
//   +fild[ebp-4]
//    mov ecx,0x8a
//   @@ -194,3 +195,3 @@
//    mov edx,[ecx]
//   -lea eax,[ebp-0x4]
//   +lea eax,[ebp-4]
//    push eax
//   @@ -250,6 +251,6 @@

// bin: xb
// va: 0x0029F810
// what: Loads the simple shader's vertex-shader constants: light directions in object space, the light colours (unless an extension mode already did), and the fade colour.
// tool: Claude Opus 5.5 (from the bytes and the examiner's reading)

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
// The Xbox SDK's simple render-state write (the push-buffer method, the value).
extern "C" void __fastcall sub_0032C850(unsigned int method, unsigned int value);

// A colour (one 32-bit word: alpha, red, green, blue from the top).
struct pddiColour
{
    unsigned long c;

    unsigned int Red() const { return (c >> 16) & 0xFF; }
    int Green() const { return ((int)c >> 8) & 0xFF; }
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
extern "C" pddiColour DAT_004BD500;     // a colour
extern "C" float DAT_0045C34C;          // a scale for the colour's grey level
// Switches an extension mode sets so the shaders leave its constants alone.
extern "C" bool DAT_004BD4CE;           // the light directions and the global term are already loaded
extern "C" bool DAT_004BD4CF;           // the light colours are already loaded
// A fade the whole scene uses instead of the shader's own one.
extern "C" bool DAT_004BD4C0;
extern "C" float DAT_004BD4C4;
extern "C" unsigned int DAT_004BD4B0;   // the blend colour last sent
extern "C" unsigned int DAT_0033A9AC;   // the SDK's shadow of that render state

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

class d3dSimpleShader
{
public:
    virtual void vfunc_00();
    void sub_0029F810();
    char m_pad004[0x0C];
    d3dContext* m_Context;   // +0x10
    int m_Field14;
    int m_BlendMode;         // +0x18
    char m_pad1C[0x1C];
    unsigned int m_Fade;     // +0x38
    char m_pad3C[0x0C];
    bool m_Field48;          // +0x48
};

void d3dSimpleShader::sub_0029F810()
{
    if (!DAT_004BD4CF || !DAT_004BD4CE)
    {
        int pick[4];
        D3DCOLORVALUE ambient;
        m_Context->sub_002660C0(pick, 0);

        D3DLIGHT8 light0;
        D3DLIGHT8 light1;
        D3DLIGHT8 light2;
        D3DLIGHT8 light3;
        D3DDevice_GetLight((pick[0] == -1) ? 0 : pick[0], &light0);
        D3DDevice_GetLight((pick[1] == -1) ? 0 : pick[1], &light1);
        D3DDevice_GetLight((pick[2] == -1) ? 0 : pick[2], &light2);
        D3DDevice_GetLight((pick[3] == -1) ? 0 : pick[3], &light3);

        if (!DAT_004BD4CE)
        {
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
            o0.sub_00244100();
            o1.sub_00244100();
            o2.sub_00244100();
            o3.sub_00244100();

            math::Vector g(DAT_004BD4F4.x, DAT_004BD4F4.y, DAT_004BD4F4.z);
            g.Scale(-1.0f);
            math::Vector w;
            m.sub_00243740(&g, &w);

            int grey = ((DAT_004BD500.Red() * 76) >> 8) + ((DAT_004BD500.Green() * 149) >> 8) + ((DAT_004BD500.Blue() * 29) >> 8);
            float scale = (float)grey * DAT_0045C34C * (1.0f / 255.0f);
            w.x *= scale;
            w.y *= scale;
            w.z *= scale;

            sub_0032E5F0(0x8A, &w);
            sub_0032E5F0(0x7E, &o0);
            sub_0032E5F0(0x81, &o1);
            sub_0032E5F0(0x84, &o2);
            sub_0032E5F0(0x87, &o3);
        }

        if (!DAT_004BD4CF)
        {
            ColourToValue(m_Context->vfunc_45().value, &ambient);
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
        }
    }

    // The fade: from the scene when it has one, otherwise the shader's own.
    float fade = DAT_004BD4C0 ? DAT_004BD4C4 * 255.0f : (float)m_Fade;
    float colour[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    if (fade != 0.0f)
    {
        switch (m_BlendMode)
        {
        case 1:
        case 7:
            colour[3] = 1.0f - fade * (1.0f / 255.0f);
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            colour[0] = colour[1] = colour[2] = 1.0f - fade * (1.0f / 255.0f);
            break;
        }
    }
    if (m_Field48 && fade > 0.0f)
    {
        unsigned int blend = ((unsigned int)(255.0f - fade) << 24) | 0x00FFFFFF;
        if (DAT_004BD4B0 != blend)
        {
            sub_0032C850(0x4034C, blend);
            DAT_0033A9AC = blend;
            DAT_004BD4B0 = blend;
        }
    }
    sub_0032E5F0(0x97, colour);
}

}
