// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/TextBibleLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::TextBibleLoader::vfunc_06 (0x0026E620, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a text bible (a table of the game's text) from its chunk through a shared loader, passing whether a global flag is set.
// ============================================================================
// bin: xb
// va: 0x0026E620
// what: Loads a text bible (a table of the game's text) from its chunk through a shared loader, passing whether a global flag is set.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class ChunkFile;

extern "C" char DAT_004599E0;
extern "C" void __cdecl sub_0024DD60(void* object, unsigned int* uid, ChunkFile* file, void* store, bool flag);

namespace pure3d {

class TextBibleLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(void* object, unsigned int* uid, ChunkFile* file, void* store);
};

void TextBibleLoader::vfunc_06(void* object, unsigned int* uid, ChunkFile* file, void* store)
{
    sub_0024DD60(object, uid, file, store, DAT_004599E0 != 0);
}

}

