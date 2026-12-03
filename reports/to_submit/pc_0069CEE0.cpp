// verify: python portal/verify.py reports/to_submit/pc_0069CEE0.cpp --va 0x0069CEE0 --bin pc --match '??1DrawableHierarchy' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x0069CEE0
// what: Takes a drawable hierarchy apart: drops what it keeps at +0x0C, then runs the reference-count teardown.
// unit: same class as its Xbox twin xb 0x00280750; matched on the row without /EHsc (/O2 /Ot /Oy /G6 /Gd /GR /Zp4; /G7 gives the same text)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones, built WITHOUT /EHsc: this Pure3D unit has no exception frames on PC (the /EHsc rows give a frame the game lacks; /G6 and /G7 give the same text)
// tool: claude-opus-5-5

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0
extern "C" char DAT_003D7DA4[];   // pure3d::DrawableHierarchy's vtable

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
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

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

namespace pure3d {

// An entity's name, kept as an id (no type information here); 0x242D20 copies one.
struct Struct_00242D20
{
    void sub_00242D20(const Struct_00242D20* other);
    unsigned int m_Uid;
};

class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    int m_Field04;              // +0x04
    Struct_00242D20 m_Name;     // +0x08
};

struct Box
{
    float m_Min[3];
    float m_Max[3];
};

struct Sphere
{
    float m_Centre[3];
    float m_Radius;
};

class DrawableHierarchy : public Entity
{
public:
    DrawableHierarchy();
    DrawableHierarchy(const DrawableHierarchy& other);
    virtual ~DrawableHierarchy();
    core::IRefCount* Base() { return (core::IRefCount*)this; }
    DrawableHierarchy* vfunc_03(int flags);
    core::IRefCount* m_Field0C;   // +0x0C
    Box m_Box;                    // +0x10
    Sphere m_Sphere;              // +0x28
    unsigned char m_Flag0 : 1;    // +0x38
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

DrawableHierarchy::~DrawableHierarchy()
{
    Release(m_Field0C);
}

}
