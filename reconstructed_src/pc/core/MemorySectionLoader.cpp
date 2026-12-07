// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/MemorySectionLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MemorySectionLoader::vfunc_06 (0x0047DA80, 107 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// MemorySectionLoader::vfunc_06 (PC 0x0047DA80)
// what: Reads a memory section's name (a length byte, then the text) from its chunk and prints
// "MemorySection : name" and a line of stars; it makes no object.
// PC difference from the Xbox version: the debug print is an imported printf-style function
// called through the import table slot at 0x0072F1DC, cached in a register for both calls.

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

// Imported C runtime print (import table slot 0x0072F1DC).
extern "C" __declspec(dllimport) int __cdecl printf(const char* format, ...);

class MemorySectionLoader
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

void MemorySectionLoader::vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store)
{
    char name[256];
    unsigned char length;

    file->stream->sub_006EB050(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_006EB050(name, size, 1, 1);
    name[size] = 0;

    printf("MemorySection : %s\n", name);
    printf("*******************************\n");
}

