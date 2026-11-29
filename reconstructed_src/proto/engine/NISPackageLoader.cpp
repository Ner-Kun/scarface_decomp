// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/NISPackageLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISPackageLoader::vfunc_06 (0x000BD290, 97 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as NISPackageLoader::vfunc_06 (0x000CD850), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x000BD290
// what: The NIS package "loader" makes nothing: the first time it runs it measures a name string once (a function-level static), then it hands back no object and id 0.
// tool: Claude Opus 5.5 (from the bytes)

#include <string.h>

class ChunkFile;

// The compiler's guard bits for this function's static, and the static itself.
extern "C" unsigned int DAT_00459824;
extern "C" unsigned int DAT_00459820;
// A pointer to a name string.
extern "C" const char* DAT_003FF7D4;

class NISPackageLoader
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

void NISPackageLoader::vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store)
{
    // static unsigned int length = strlen(name); written out with the game's guard and static.
    if (!(DAT_00459824 & 1))
    {
        DAT_00459824 |= 1;
        DAT_00459820 = strlen(DAT_003FF7D4);
    }
    *uid = 0;
    *object = 0;
}

