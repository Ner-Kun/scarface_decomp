// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/DrawableHierarchy.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DrawableHierarchy::vfunc_03 (0x00280780, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys a drawable hierarchy: drops what it keeps at +0x0C, runs the reference-count teardown, and frees it when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00280780.cpp --va 0x00280780 --bin xb --match '??_GDrawableHierarchy@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x00280780
// what: Destroys a drawable hierarchy: drops what it keeps at +0x0C, runs the reference-count teardown, and frees it when asked (flag bit 0).
// unit: DrawableHierarchy (examiner 12-30 §5 group H)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0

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
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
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

