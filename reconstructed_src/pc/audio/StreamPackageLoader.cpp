// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/StreamPackageLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StreamPackageLoader::vfunc_06 (0x004B7540, 190 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Loads a stream package: reads its name, makes the package, adds it to the package list if there is room, and keeps the low 16 bits of a value read at +0x1A.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004B7540.cpp --va 0x004B7540 --bin pc --match 'vfunc_06@StreamPackageLoader@@|vfunc_06@StreamPackageLoader@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004B7540
// what: Loads a stream package: reads its name, makes the package, adds it to the package list if there is room, and keeps the low 16 bits of a value read at +0x1A.
// how: twin
// unit: same source as xb 0x00092DE0 (StreamPackageLoader::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

#include <new>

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

class StreamPackage
{
public:
    StreamPackage* sub_004B6570(const char* name, int a2, int a3, int a4, int a5); // its constructor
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

extern "C" int __cdecl sub_004B4AD0();                        // the heap to allocate in
extern "C" void* __cdecl sub_0043CE20(unsigned int size, int heap);
extern "C" StreamPackageList* __cdecl sub_004B4A60(int which);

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

    file->stream->sub_006EB050(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_006EB050(name, size, 1, 1);
    name[size] = 0;

    StreamPackage* made = (StreamPackage*)sub_0043CE20(40, sub_004B4AD0());
    StreamPackage* package;
    if (made)
    {
        package = made->sub_004B6570(name, 0, 0, 0, 0);
    }
    else
    {
        package = 0;
    }

    StreamPackageList* list = sub_004B4A60(1);
    if (list->last < list->end)
    {
        ::new (list->last++) StreamPackage*(package);
    }

    unsigned int value;
    file->stream->sub_006EB050(&value, 1, 4, 1);
    if (package)
    {
        package->m_Field1A = (unsigned short)value;
    }
}

