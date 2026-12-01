// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/ExpressionGroupLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ExpressionGroupLoader::vfunc_06 (0x0026FA30, 450 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads an expression group from a file: its name, what it drives, its index list and its expressions, and hands it back with its name's id.
// ============================================================================
// bin: xb
// va: 0x0026FA30
// what: Loads an expression group from a file: its name, what it drives, its index list and its expressions, and hands it back with its name's id.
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
    unsigned int sub_00240870(); // the current chunk's id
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

class LoaderList
{
public:
    content::ObjectLoader* sub_00240F00(unsigned int chunk);  // the loader for a chunk id
};
extern "C" LoaderList* DAT_00492EC8;

namespace pure3d {

class Expression : public Entity
{
};

class ExpressionGroup : public Entity
{
public:
    ExpressionGroup(unsigned int count);   // 0x26F940
    Expression** m_Expressions;   // +0x0C
    char m_pad10[0x08];
    unsigned int m_Field18;       // +0x18
    unsigned int* m_Indices;      // +0x1C
    char m_pad20[0x08];
};

class ExpressionLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Expression** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

class ExpressionGroupLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(ExpressionGroup** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void ExpressionGroupLoader::vfunc_06(ExpressionGroup** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    file->GetUInt();
    char name[256];
    file->GetString(name);
    char targetName[256];
    file->GetString(targetName);
    int count = file->GetUInt();
    ExpressionGroup* group = new ExpressionGroup(count);
    group->vfunc_06(name);
    group->m_Field18 = sub_0028E510(targetName);
    for (int i = 0; i < count; i++)
        group->m_Indices[i] = file->GetUInt();
    int expression = 0;
    while (file->sub_00240630())
    {
        if (file->sub_00240670() == 0x21000)
        {
            ExpressionLoader* loader = dynamic_cast<ExpressionLoader*>(DAT_00492EC8->sub_00240F00(file->sub_00240870()));
            if (loader)
            {
                Expression* object = 0;
                unsigned int objectUid;
                loader->vfunc_06(&object, &objectUid, file, 0);
                object->vfunc_00();
                group->m_Expressions[expression] = object;
                expression++;
            }
        }
        file->sub_00240820();
    }
    *object = group;
    *uid = sub_00244040(name, 0);
}

}

