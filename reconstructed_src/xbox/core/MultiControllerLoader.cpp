// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/MultiControllerLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::MultiControllerLoader::vfunc_06 (0x00272DC0, 988 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a multi-controller (drives several animations): its name, cycle mode, frames and rates, then each track's controller, and hands it back.
// ============================================================================
// bin: xb
// va: 0x00272DC0
// what: Loads a multi-controller (drives several animations): its name, cycle mode, frames and rates, then each track's controller, and hands it back.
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

class FrameController : public Entity
{
};
class BillboardQuadGroupAnimationController : public FrameController {};
class ExpressionAnimationController : public FrameController {};
class ParticleController : public FrameController {};
class TextureAnimationController : public FrameController {};
class ShaderAnimationController : public FrameController {};
class PoseAnimationController : public FrameController {};
class LightAnimationController : public FrameController {};
class CompDrawVisibilityAnimationController : public FrameController {};
class VertexAnimController : public FrameController {};

}

extern "C" pure3d::FrameController* __cdecl sub_00272D90(EntityStore* store, const char* name);   // a camera's controller

namespace pure3d {

// Looks a T up in the store by name.
template <class T> inline T* Find(EntityStore* store, const char* name)
{
    unsigned int uid = sub_0028E510(name);
    return (T*)store->vfunc_04(content::LoadInventory::DynamicCaster<T>(), uid);
}

class MultiController : public FrameController
{
public:
    MultiController(unsigned int tracks, float frames, float rate);   // 0x272B20
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18(int cycleMode);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int frames);      // +0x50
    void sub_00272810(FrameController* track);   // adds a track
    char m_pad0C[0x40];
};

class MultiControllerLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(MultiController** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void MultiControllerLoader::vfunc_06(MultiController** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    unsigned int version = file->GetUInt();
    char name[256];
    file->GetString(name);
    unsigned int cycle = file->GetUInt();
    int frames;
    if (version < 1)
        frames = (int)file->GetFloat();
    else
        frames = file->GetUInt();
    if (file->GetUInt())
        frames = 0;
    float a2 = file->GetFloat();
    float a3 = file->GetFloat();
    unsigned int a1 = file->GetUInt();
    MultiController* controller = new MultiController(a1, a2, a3);
    controller->vfunc_06(name);
    switch (cycle)
    {
    case 0x44464B42:
        controller->vfunc_18(5);
        break;
    case 0x445746:
        controller->vfunc_18(2);
        break;
    case 0x444C4F48:
        controller->vfunc_18(1);
        break;
    case 0x4B424446:
        controller->vfunc_18(4);
        break;
    case 0x4B434142:
        controller->vfunc_18(3);
        break;
    default:
        controller->vfunc_18(0);
        break;
    }
    controller->vfunc_20(frames);
    while (file->sub_00240630())
    {
        if (file->sub_00240670() == 0x121203)
        {
            file->GetUInt();
            char trackName[256];
            file->GetString(trackName);
            FrameController* track;
            switch (file->GetUInt())
            {
            case 0x4D4143:
                track = sub_00272D90(store, trackName);
                break;
            case 0x475142:
                track = Find<BillboardQuadGroupAnimationController>(store, trackName);
                break;
            case 0x505845:
                track = Find<ExpressionAnimationController>(store, trackName);
                break;
            case 0x584645:
                track = Find<ParticleController>(store, trackName);
                break;
            case 0x584554:
                track = Find<TextureAnimationController>(store, trackName);
                break;
            case 0x44414853:
                track = Find<ShaderAnimationController>(store, trackName);
                break;
            case 0x4E525450:
                track = Find<PoseAnimationController>(store, trackName);
                break;
            case 0x4554494C:
                track = Find<LightAnimationController>(store, trackName);
                break;
            case 0x53495650:
                track = Find<CompDrawVisibilityAnimationController>(store, trackName);
                break;
            case 0x58545256:
                track = Find<VertexAnimController>(store, trackName);
                break;
            default:
                track = Find<FrameController>(store, trackName);
                break;
            }
            controller->sub_00272810(track);
        }
        file->sub_00240820();
    }
    *object = controller;
    *uid = sub_00244040(name, 0);
}

}

