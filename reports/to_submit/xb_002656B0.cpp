// bin: xb
// va: 0x002656B0
// what: Clears the frame. With the context's polygon-clear switch on it draws a quad over the whole viewport at the view's far depth in the clear colour (identity model-view, three states pushed, device projection, depth test always); otherwise it asks the device to clear colour, depth and stencil as the mask and the display's buffers allow.
// tool: Claude Opus 5.5 (from the bytes and the examiner's 2003 shape)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {

class Matrix
{
public:
    void Identity();
    float m[4][4];
};

}

// The device clear (count, rectangles, flags, colour, depth, stencil).
extern "C" int __stdcall sub_0032C130(unsigned long count, const void* rects, unsigned long flags,
                                       unsigned long colour, float z, unsigned long stencil);
extern "C" void __cdecl sub_0029B610(int a1);

namespace pure3d {

// A colour (one 32-bit word).
struct pddiColour
{
    unsigned long c;
};

// Where begin prims writes vertices: +0x08 the position, +0x10 the colour.
class pddiPrimStream
{
public:
    void sub_0003EAE0(); // on to the next vertex
    int m_Field00;
    int m_Field04;
    float* coord;          // +0x08
    int m_Field0C;
    pddiColour* colour;    // +0x10

    // Written in the class, so they are inlined.
    void Colour(pddiColour c)
    {
        *colour = c;
    }
    void Coord(float x, float y, float z)
    {
        coord[0] = x;
        coord[1] = y;
        coord[2] = z;
        sub_0003EAE0();
    }
};

// What the context keeps about the view: +0x04 clear colour, +0x08 clear depth, +0x0C clear stencil, +0x28 the far depth used by the polygon clear.
struct ViewState
{
    int m_Field00;
    pddiColour clearColour;    // +0x04
    float clearDepth;          // +0x08
    unsigned long clearStencil; // +0x0C
    char m_pad10[0x18];
    float farZ;                // +0x28
};

class pddiDisplay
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
    virtual unsigned int vfunc_13(); // +0x34: which buffers it has
};

class pddiBaseContext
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
    virtual void vfunc_12(unsigned int mask); // clear
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16(int stack, const math::Matrix* matrix); // load matrix
    virtual void vfunc_17(int stack); // push matrix
    virtual void vfunc_18(int stack); // pop matrix
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26(int mode); // set projection mode
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual pddiPrimStream* vfunc_32(void* shader, int primType, unsigned int vertexType, int count, int pass); // begin prims
    virtual void vfunc_33(pddiPrimStream* stream); // end prims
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
    virtual void vfunc_69(int compare); // set z compare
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
    virtual void vfunc_99(unsigned int state); // push state
    virtual void vfunc_100(unsigned int state); // pop state
    void sub_00022710(unsigned int mask); // the base context's clear (its slot 12)
};

class d3dContext : public pddiBaseContext
{
public:
    virtual void vfunc_12(unsigned int mask);
    char m_pad004[0x148];
    ViewState* m_View;           // +0x14C
    char m_pad150[0xCC];
    pddiDisplay* m_Display;      // +0x21C
    char m_pad220[0x18];
    unsigned long m_ViewportX;      // +0x238
    unsigned long m_ViewportY;      // +0x23C
    unsigned long m_ViewportWidth;  // +0x240
    unsigned long m_ViewportHeight; // +0x244
    char m_pad248[0x2F4];
    bool m_PolyClear;            // +0x53C
};

void d3dContext::vfunc_12(unsigned int mask)
{
    pddiBaseContext::sub_00022710(mask);

    if (m_PolyClear)
    {
        math::Matrix identity;
        identity.Identity();
        vfunc_17(0);
        vfunc_16(0, &identity);
        vfunc_99(2);
        vfunc_99(1);
        vfunc_99(0x10);
        vfunc_26(2);
        vfunc_69(1);

        pddiPrimStream* stream = vfunc_32(0, 1, 0x2020, 4, 0);
        stream->Colour(m_View->clearColour);
        stream->Coord((float)m_ViewportX, (float)m_ViewportY, m_View->farZ);
        stream->Colour(m_View->clearColour);
        stream->Coord((float)m_ViewportWidth + (float)m_ViewportX, (float)m_ViewportY, m_View->farZ);
        stream->Colour(m_View->clearColour);
        stream->Coord((float)m_ViewportX, (float)m_ViewportHeight + (float)m_ViewportY, m_View->farZ);
        stream->Colour(m_View->clearColour);
        stream->Coord((float)m_ViewportWidth + (float)m_ViewportX, (float)m_ViewportHeight + (float)m_ViewportY, m_View->farZ);
        vfunc_33(stream);

        vfunc_100(2);
        vfunc_100(1);
        vfunc_100(0x10);
        vfunc_18(0);
        return;
    }

    unsigned long flags = 0;
    mask &= m_Display->vfunc_13();
    if (mask & 1)
        flags = 0xF0;
    if (mask & 2)
        flags |= 1;
    if (mask & 4)
        flags |= 2;
    sub_0032C130(0, 0, flags, m_View->clearColour.c, m_View->clearDepth, m_View->clearStencil);
    sub_0029B610(0);
}

}
