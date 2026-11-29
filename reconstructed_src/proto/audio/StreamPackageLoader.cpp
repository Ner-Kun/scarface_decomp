// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/StreamPackageLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StreamPackageLoader::vfunc_06 (0x00087780, 192 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as StreamPackageLoader::vfunc_06 (0x00092DE0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00087780
// what: Loads a stream package: reads its name, makes the package, adds it to the package list if there is room, and keeps the low 16 bits of a value read at +0x1A.
// tool: Claude Opus 5.5 (from the bytes)

#include <new>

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

class StreamPackage
{
public:
    StreamPackage* sub_00086640(const char* name, int a2, int a3, int a4, int a5); // its constructor
    char m_pad00[0x1A];
    unsigned short m_Field1A; // +0x1A
};

// A list with fixed room: first, one past the last, end of the room.
struct StreamPackageList
{
    StreamPackage** first;
    StreamPackage** last;
    StreamPackage** end;
};

extern "C" int __cdecl sub_00085330();                        // the heap to allocate in
extern "C" void* __cdecl sub_00025140(unsigned int size, int heap);
extern "C" StreamPackageList* __cdecl sub_000852C0(int which);

class StreamPackageLoader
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

void StreamPackageLoader::vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store)
{
    char name[256];
    unsigned char length;

    file->stream->sub_001FDA90(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_001FDA90(name, size, 1, 1);
    name[size] = 0;

    StreamPackage* made = (StreamPackage*)sub_00025140(40, sub_00085330());
    StreamPackage* package;
    if (made)
    {
        package = made->sub_00086640(name, 0, 0, 0, 0);
    }
    else
    {
        package = 0;
    }

    StreamPackageList* list = sub_000852C0(1);
    if (list->last < list->end)
    {
        ::new (list->last++) StreamPackage*(package);
    }

    unsigned int value;
    file->stream->sub_001FDA90(&value, 1, 4, 1);
    if (package)
    {
        package->m_Field1A = (unsigned short)value;
    }
}

