// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/LoadPackageIdentifierLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LoadPackageIdentifierLoader::vfunc_06 (0x00190F90, 162 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as LoadPackageIdentifierLoader::vfunc_06 (0x001C64D0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00190F90
// what: Reads a package name from its chunk, looks it up as a type-5 entry, and tells the package manager about the object it holds (or none).
// tool: Claude Opus 5.5 (from the bytes)

class DataStream
{
public:
    void sub_001FDA90(void* buffer, int count, int size, int swap);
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
    void sub_00191920(Package* package);
};

extern "C" PackageManager* DAT_0045FF6C;
extern "C" NamedEntry* __cdecl sub_00086F50(const char* name, int type);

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

    file->stream->sub_001FDA90(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_001FDA90(name, size, 1, 1);
    name[size] = 0;

    NamedEntry* entry = sub_00086F50(name, 5);
    if (entry)
    {
        DAT_0045FF6C->sub_00191920(static_cast<Package*>(entry->object));
    }
}

