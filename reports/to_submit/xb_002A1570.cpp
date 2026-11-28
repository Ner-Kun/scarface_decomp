// bin: xb
// va: 0x002A1570
// what: Starts an Xbox control pass with global lighting: the lights, the negated global direction and its grey, a colour, the eye point and fixed ranges.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

// Uploads one vertex-shader constant (four floats) to a register.
extern "C" void __fastcall sub_0032E5F0(int reg, const void* data);

// A colour (one 32-bit word: alpha, red, green, blue from the top).
struct pddiColour
{
    unsigned long c;

    int Red() const { return (c >> 16) & 0xFF; }
    int Green() const { return (c >> 8) & 0xFF; }
    int Blue() const { return c & 0xFF; }
};

namespace math {

class Vector
{
public:
    float x;
    float y;
    float z;
};

class Matrix
{
public:
    void sub_00243630(const float* in, float* out) const; // turns a point (four numbers)
    float m[4][4];
};

}

extern "C" math::Vector DAT_004BD4F4;   // a direction
extern "C" pddiColour DAT_004BD500;     // a colour
extern "C" float DAT_0045F844;
extern "C" float DAT_0045C330;
extern "C" float DAT_0045C334;
extern "C" float DAT_0045C338;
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
    virtual void vfunc_65(int a, int b, int c, int d); // +0x104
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
    virtual const math::Matrix* vfunc_114();           // +0x1C8
    void sub_00265390(bool viewSpace, bool asStored); // sends the changed lights
    char m_pad004[0x218];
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
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    void sub_002A0950(int a);
    void sub_002A0A80(int unused, bool global);
    void sub_002A1090(int a);
    char m_pad04[0x8];
    d3dContext* m_Context;   // +0x0C
};

void d3dExtXboxControl::vfunc_20()
{
    DAT_004BD4CD = false;
    DAT_004BD4CF = true;
    DAT_004BD4CE = true;
    DAT_004BD4D1 = true;
    int a = m_Context->m_Field21C->m_Field10;
    sub_002A0950(a);
    sub_002A1090(a);
    m_Context->sub_00265390(true, true);
    sub_002A0A80(a, true);

    float c1[4] = { 0.0f, 1.0f, 0.0f, DAT_0045F844 };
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

    float origin[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
    float eye[4];
    m_Context->vfunc_114()->sub_00243630(origin, eye);
    sub_0032E5F0(0xA8, eye);

    float ranges[4] = { 3600.0f, 1.0f / 3600.0f, 0.3f, 0.0001f };
    sub_0032E5F0(0xAA, ranges);

    m_Context->vfunc_65(1, 1, 1, 0);
}

}
