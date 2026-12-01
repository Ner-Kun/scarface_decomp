// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/VertexOffsetExpressionMixerLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::VertexOffsetExpressionMixerLoader::vfunc_06 (0x002706F0, 424 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a vertex-offset expression mixer: its name, its expression group and the skin whose controller gets it, and hands it back with its name's id.
// ============================================================================
// bin: xb
// va: 0x002706F0
// what: Loads a vertex-offset expression mixer: its name, its expression group and the skin whose controller gets it, and hands it back with its name's id.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)


class DataStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    bool sub_00240630();         // are there sub-chunks left?
    unsigned int sub_00240670(); // begin the next sub-chunk, giving its id
    void sub_00240820();         // end the sub-chunk
    char m_pad000[0x284];
    DataStream* stream; // +0x284

    // Small readers, written in the class so they are inlined.
    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_00240570(&value, 1, 4, 1);
        return value;
    }
    float GetFloat()
    {
        float value;
        stream->sub_00240570(&value, 1, 4, 1);
        return value;
    }
    unsigned char GetUChar()
    {
        unsigned char value;
        stream->sub_00240570(&value, 1, 1, 1);
        return value;
    }
    void GetData(void* buffer, int count, int size)
    {
        stream->sub_00240570(buffer, count, size, 1);
    }
    void GetString(char* buffer)
    {
        int size = GetUChar();
        GetData(buffer, size, 1);
        buffer[size] = 0;
    }
};

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" unsigned int __cdecl sub_00244040(const char* name, int);   // a name's uid
extern "C" unsigned int __cdecl sub_0028E510(const char* name);        // a name's id

class EntityStore;

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
class ObjectLoader : public core::IRefCount
{
};
}

namespace pure3d {
class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};
}

extern "C" void __cdecl sub_002A9290(const char* format, ...);   // a debug print, empty in this build

namespace content {
class LoadInventory
{
public:
    class Caster
    {
    public:
        virtual void* Cast(void* object) = 0;
    };
    template <class T> class DynamicCaster : public Caster
    {
    public:
        virtual void* Cast(void* object);
    };
};
}

class EntityStore
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void* vfunc_04(const content::LoadInventory::Caster& caster, unsigned int key); // +0x10: finds an object
};

namespace pure3d {

class ExpressionGroup : public Entity
{
};

class VertexOffsetExpressionMixer : public Entity
{
public:
    VertexOffsetExpressionMixer(ExpressionGroup* group);   // 0x270620
    char m_pad0C[0x28];
};

class ExpressionAnimationController : public core::IRefCount
{
public:
    void sub_0028CD40(VertexOffsetExpressionMixer* mixer);
};

class PolySkin : public Entity
{
public:
    char m_pad0C[0x60];
    ExpressionAnimationController* m_Controller;   // +0x6C
};

class VertexOffsetExpressionMixerLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(VertexOffsetExpressionMixer** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void VertexOffsetExpressionMixerLoader::vfunc_06(VertexOffsetExpressionMixer** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    file->GetUInt();
    char name[256];
    file->GetString(name);
    file->GetUInt();
    char skinName[256];
    file->GetString(skinName);
    char groupName[256];
    file->GetString(groupName);
    unsigned int groupUid = sub_0028E510(groupName);
    ExpressionGroup* group = (ExpressionGroup*)store->vfunc_04(content::LoadInventory::DynamicCaster<ExpressionGroup>(), groupUid);
    if (!group)
        sub_002A9290("Warning : can't find expression group '%s' for mixer '%s'\n", groupName, name);
    VertexOffsetExpressionMixer* mixer = new VertexOffsetExpressionMixer(group);
    mixer->vfunc_06(name);
    unsigned int skinUid = sub_0028E510(skinName);
    PolySkin* skin = (PolySkin*)store->vfunc_04(content::LoadInventory::DynamicCaster<PolySkin>(), skinUid);
    if (skin && skin->m_Controller)
        skin->m_Controller->sub_0028CD40(mixer);
    *object = mixer;
    *uid = sub_00244040(name, 0);
}

}

