// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/SubzoneTrafficTriggerLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SubzoneTrafficTriggerLoader::vfunc_06 (0x001E88B0, 196 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a subzone traffic trigger: reads its name's id, a value and two 16-bit values, and adds it to the global trigger list if there is room.
// ============================================================================
// bin: xb
// va: 0x001E88B0
// what: Loads a subzone traffic trigger: reads its name's id, a value and two 16-bit values, and adds it to the global trigger list if there is room.
// tool: Claude Opus 5.5 (from the bytes)

#include <new>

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

// Sets which memory heap new allocations come from until it is ended.
class HeapScope
{
public:
    void sub_00026EC0(int heap);
    void sub_00026EE0();
    int m_Field00;
};

struct SubzoneTrafficTrigger
{
    unsigned int m_Field00;
    unsigned int nameId;        // +0x04
    unsigned short m_Field08[2]; // +0x08
};

struct TriggerOwner
{
    char m_pad00[0x24];
    SubzoneTrafficTrigger** last; // +0x24
    SubzoneTrafficTrigger** end;  // +0x28
};

extern "C" TriggerOwner* DAT_0048F740;
extern "C" void* __cdecl sub_00027590(unsigned int size);
extern "C" void __cdecl sub_0009A680(ChunkFile* file, char* buffer, int size); // reads a string
extern "C" unsigned int __cdecl sub_00076DF0(const char* name, int a2);       // a name's id

class SubzoneTrafficTriggerLoader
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

void SubzoneTrafficTriggerLoader::vfunc_06(void** object, unsigned int* uid, ChunkFile* file, void* store)
{
    HeapScope heap;
    char name[256];
    unsigned int value;

    heap.sub_00026EC0(9);
    SubzoneTrafficTrigger* trigger = (SubzoneTrafficTrigger*)sub_00027590(12);

    sub_0009A680(file, name, 256);
    trigger->nameId = sub_00076DF0(name, 0);

    file->stream->sub_00240570(&value, 1, 4, 1);
    trigger->m_Field00 = value;
    for (int i = 0; i < 2; i++)
    {
        file->stream->sub_00240570(&value, 1, 4, 1);
        trigger->m_Field08[i] = (unsigned short)value;
    }

    TriggerOwner* owner = DAT_0048F740;
    if (owner->last < owner->end)
    {
        ::new (owner->last++) SubzoneTrafficTrigger*(trigger);
    }
    heap.sub_00026EE0();
}

