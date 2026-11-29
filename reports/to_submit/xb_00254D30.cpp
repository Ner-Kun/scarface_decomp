// verify: python portal/verify.py reports/to_submit/xb_00254D30.cpp --va 0x00254D30 --bin xb --match '??0ParticleSystem@pure3d@@QAE@ABV01@@Z'
// bin: xb
// va: 0x00254D30
// what: Copies a particle system: the container, its two fields and matrix, and a copy of its drawable, which it keeps and hands itself to.
// unit: ParticleSystem (examiner 12-30 §5 group O)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0

namespace math {
struct Matrix
{
    float m[4][4];
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

// Keeps a reference to src in dst, dropping the one dst held.
template <class T> inline void Assign(T*& dst, T* src)
{
    if (src)
        src->vfunc_00();
    if (dst)
        dst->vfunc_01();
    dst = src;
}

namespace pure3d {

// What a drawable container holds (no type information here).
class Class_0025A770
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04();
    virtual Class_0025A770* vfunc_05();       // +0x14: a copy of it
    virtual void vfunc_06();
    virtual void vfunc_07(void* owner);       // +0x1C
    virtual void vfunc_08(int a, char pass);   // +0x20
    virtual void vfunc_09();                  // +0x24
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual void vfunc_14(int a);             // +0x38
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18();
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23();
    virtual bool vfunc_24();                  // +0x60
    int m_Field04;
    unsigned int m_Uid;          // +0x08
};

class DrawableContainer
{
public:
    DrawableContainer(const DrawableContainer& other);   // 0x25AE10
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02();
    virtual ~DrawableContainer();                        // 0x25AFE0
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a, char pass);  // 0x25A580
    virtual bool vfunc_09();                  // 0x25A600
    virtual void vfunc_10();
    virtual void vfunc_11();                  // 0x25A770
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26();
    virtual unsigned int vfunc_27();
    virtual Class_0025A770* vfunc_28(unsigned int uid);    // 0x25A810
    virtual Class_0025A770* vfunc_29(unsigned int index);  // 0x25A880
    char m_pad04[0x4C];
};

class ParticleSystem : public DrawableContainer
{
public:
    ParticleSystem(const ParticleSystem& other);
    virtual ~ParticleSystem();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    virtual void vfunc_08(int a, char pass);
    virtual bool vfunc_09();
    virtual void vfunc_11();
    virtual Class_0025A770* vfunc_28(unsigned int uid);
    virtual Class_0025A770* vfunc_29(unsigned int index);
    void sub_00254C00();
    int m_Field50;               // +0x50
    int m_Field54;               // +0x54
    math::Matrix m_Matrix;       // +0x58
    Class_0025A770* m_Field98;   // +0x98
    Class_0025A770* m_Field9C;   // +0x9C
};

ParticleSystem::ParticleSystem(const ParticleSystem& other)
    : DrawableContainer(other), m_Field50(other.m_Field50), m_Field54(other.m_Field54),
      m_Field98(0), m_Field9C(0)
{
    m_Matrix = other.m_Matrix;
    if (other.m_Field98)
    {
        Assign(m_Field98, other.m_Field98->vfunc_05());
        if (m_Field98)
            m_Field98->vfunc_07(this);
    }
}

}
