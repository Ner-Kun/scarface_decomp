// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/CameraLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CameraLoader::vfunc_06 (0x0027F310, 406 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a camera from a file: its name, field of view, aspect, near and far planes, position, target and up, and hands it back with its name's id.
// ============================================================================
// bin: xb
// va: 0x0027F310
// what: Loads a camera from a file: its name, field of view, aspect, near and far planes, position, target and up, and hands it back with its name's id.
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

namespace pure3d {

struct Vector
{
    float x, y, z;
};

class VectorCamera : public Entity
{
public:
    VectorCamera();   // 0x24AA80
    virtual void vfunc_07(float fov, float aspect);   // +0x1C
    virtual void vfunc_08();
    virtual void vfunc_09(float nearPlane);           // +0x24
    virtual void vfunc_10();
    virtual void vfunc_11(float farPlane);            // +0x2C
    void sub_0024AC70(const Vector* position);
    void sub_0024AB90(const Vector* target);
    void sub_0024AC00(const Vector* up);
    char m_pad0C[0xF4];
};

class CameraLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(VectorCamera** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void CameraLoader::vfunc_06(VectorCamera** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    file->GetString(name);
    VectorCamera* camera = new VectorCamera;
    camera->vfunc_06(name);
    int version = file->GetUInt();
    float fov = file->GetFloat();
    float aspect = file->GetFloat();
    float nearPlane = file->GetFloat();
    float farPlane = file->GetFloat();
    if (version <= 2)
        aspect = 1.0f;
    Vector position;
    file->GetData(&position, 3, 4);
    Vector target;
    file->GetData(&target, 3, 4);
    Vector up;
    file->GetData(&up, 3, 4);
    camera->vfunc_07(fov, aspect);
    camera->vfunc_09(nearPlane);
    camera->vfunc_11(farPlane);
    camera->sub_0024AC70(&position);
    camera->sub_0024AB90(&target);
    camera->sub_0024AC00(&up);
    *object = camera;
    *uid = sub_00244040(name, 0);
}

}

