// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/LoadPackageIdentifierLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LoadPackageIdentifierLoader::vfunc_06 (0x001C64D0, 162 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Reads a package name from its chunk, looks it up as a type-5 entry, and tells the package manager about the object it holds (or none).
// ============================================================================
// bin: xb
// va: 0x001C64D0
// what: Reads a package name from its chunk, looks it up as a type-5 entry, and tells the package manager about the object it holds (or none).
// tool: Claude Opus 5.5 (from the bytes)

class DataStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    char m_pad000[0x284];
    DataStream* stream; // +0x284
};

// The object an entry holds is reached through a second base class that starts at +0x40.
struct PackageBase
{
    char m_pad00[0x40];
};

struct PackageInterface
{
    int m_Field00;
};

struct Package : PackageBase, PackageInterface
{
};

struct NamedEntry
{
    int m_Field00;
    PackageInterface* object; // +0x04
};

class PackageManager
{
public:
    void sub_001C6E20(Package* package);
};

extern "C" PackageManager* DAT_0048E564;
extern "C" NamedEntry* __cdecl sub_000925B0(const char* name, int type);

class LoadPackageIdentifierLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store);
};

void LoadPackageIdentifierLoader::vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store)
{
    char name[256] = "";
    unsigned char length;

    file->stream->sub_00240570(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_00240570(name, size, 1, 1);
    name[size] = 0;

    NamedEntry* entry = sub_000925B0(name, 5);
    if (entry)
    {
        DAT_0048E564->sub_001C6E20(static_cast<Package*>(entry->object));
    }
}

