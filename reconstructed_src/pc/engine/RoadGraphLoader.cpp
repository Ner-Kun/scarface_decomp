// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/RoadGraphLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] RoadGraphLoader::vfunc_06 (0x00456380, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NavMeshLoader::vfunc_06 (0x000324C0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00456380
// what: Loads a navigation mesh from its chunk and hands back the new object and its id (nothing when it fails).
// tool: Claude Opus 5.5 (from the bytes)

class ChunkFile;
class EntityStore;

// What the loader makes; +0x08 is its id.
struct LoadedEntity
{
    int m_Field00;
    int m_Field04;
    unsigned int uid;
};

class RoadGraphLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    LoadedEntity* sub_00456180(ChunkFile* file, EntityStore* store);
};

void RoadGraphLoader::vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    LoadedEntity* e = sub_00456180(file, store);
    if (e && object && uid)
    {
        *object = e;
        *uid = e->uid;
    }
}

