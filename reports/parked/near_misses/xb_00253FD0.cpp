// bin: xb
// va: 0x00253FD0
// what: Destroys a particle system: drops its two drawables, runs the container's destructor, and frees it when asked (flag bit 0).
// unit: twin of 0x00254CD0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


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
    virtual ~DrawableContainer();                        // 0x2A6940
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

class EffectManager : public DrawableContainer
{
public:
    EffectManager(const EffectManager& other);
    virtual ~EffectManager();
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
    Class_0025A770* m_Field0C;   // +0x0C
    Class_0025A770* m_Field18;   // +0x18
};

EffectManager::~EffectManager()
{
    Release(m_Field0C);
    Release(m_Field18);
}

}
