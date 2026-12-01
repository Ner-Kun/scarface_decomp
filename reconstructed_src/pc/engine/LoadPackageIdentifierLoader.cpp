// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/LoadPackageIdentifierLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LoadPackageIdentifierLoader::vfunc_06 (0x005DD500, 162 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Reads a package name from its chunk, looks it up as a type-5 entry, and tells the package manager about the object it holds (or none).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005DD500.cpp --va 0x005DD500 --bin pc --match 'vfunc_06@LoadPackageIdentifierLoader@@|vfunc_06@LoadPackageIdentifierLoader@'
// bin: pc
// va: 0x005DD500
// what: Reads a package name from its chunk, looks it up as a type-5 entry, and tells the package manager about the object it holds (or none).
// how: twin
// unit: byte twin of xb 0x001C64D0 (LoadPackageIdentifierLoader::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap);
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
    void sub_005DDE70(Package* package);
};

extern "C" PackageManager* DAT_0082A2C0;
extern "C" NamedEntry* __cdecl sub_004B6EE0(const char* name, int type);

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

    file->stream->sub_006EB050(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_006EB050(name, size, 1, 1);
    name[size] = 0;

    NamedEntry* entry = sub_004B6EE0(name, 5);
    if (entry)
    {
        DAT_0082A2C0->sub_005DDE70(static_cast<Package*>(entry->object));
    }
}

