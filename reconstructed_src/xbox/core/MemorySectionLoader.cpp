// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/MemorySectionLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MemorySectionLoader::vfunc_06 (0x000624E0, 107 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Reads a memory section's name (a length byte, then the text) from its chunk and prints "MemorySection : name" and a line of stars; it makes no object.
// ============================================================================
// bin: xb
// va: 0x000624E0
// what: Reads a memory section's name (a length byte, then the text) from its chunk and prints "MemorySection : name" and a line of stars; it makes no object.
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

// The game's debug print (printf-style).
extern "C" void __cdecl sub_002FC97D(const char* format, ...);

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

    file->stream->sub_00240570(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_00240570(name, size, 1, 1);
    name[size] = 0;

    sub_002FC97D("MemorySection : %s\n", name);
    sub_002FC97D("*******************************\n");
}

