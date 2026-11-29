// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, core/MemorySectionLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MemorySectionLoader::vfunc_06 (0x00057C30, 107 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as MemorySectionLoader::vfunc_06 (0x000624E0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00057C30
// what: Reads a memory section's name (a length byte, then the text) from its chunk and prints "MemorySection : name" and a line of stars; it makes no object.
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

// The game's debug print (printf-style).
extern "C" void __cdecl sub_002C9907(const char* format, ...);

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

    file->stream->sub_001FDA90(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_001FDA90(name, size, 1, 1);
    name[size] = 0;

    sub_002C9907("MemorySection : %s\n", name);
    sub_002C9907("*******************************\n");
}

