// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISPackageLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISPackageLoader::vfunc_06 (0x0043FD40, 94 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: The NIS package "loader" makes nothing: the first time it runs it measures a name string once (a function-level static), then it hands back no object and id 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043FD40.cpp --va 0x0043FD40 --bin pc --match 'vfunc_06@NISPackageLoader@@|vfunc_06@NISPackageLoader@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043FD40
// what: The NIS package "loader" makes nothing: the first time it runs it measures a name string once (a function-level static), then it hands back no object and id 0.
// how: twin
// unit: same source as xb 0x000CD850 (NISPackageLoader::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

#include <string.h>

class ChunkFile;

// The compiler's guard bits for this function's static, and the static itself.
extern "C" unsigned int DAT_0080ED10;
extern "C" unsigned int DAT_0080ED0C;
// A pointer to a name string.
extern "C" const char* DAT_007BE5B4;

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
    if (!(DAT_0080ED10 & 1))
    {
        DAT_0080ED10 |= 1;
        DAT_0080ED0C = strlen(DAT_007BE5B4);
    }
    *uid = 0;
    *object = 0;
}

