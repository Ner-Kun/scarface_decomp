// PARKED 239/248 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: NISStreamPartitionInfoLoader::vfunc_06, the loader that makes an NIS stream partition info and reads six values into it.
// Tried: The id store and the object store in both orders (229 when swapped); the shared id global as int, through an inline getter, through a reference to *uid, through a const pointer (all 239); a copy of the uid pointer (17); a separate local for the read buffer (6). Reading through an inline ChunkFile::GetUInt (this file) gives the same 239 as reading into the uid argument by hand, and puts the read buffer in the uid argument's stack slot as the game does.
// Facts: The only difference is when the shared id global is loaded: the game loads the uid argument, then the global, then the object argument; this compile loads the global first. The vtable written into the new object is 0x3A5F9C.
// Instruction difference (game -, this file +), from portal/agent.py check and the disassembly:
//   @@ -15,6 +15,6 @@
//    mov[eax+28],esi
//   -mov[eax],ADDR
//   +mov[eax],0
//    mov esi,eax
//   +mov ecx,[ADDR]
//    mov eax,[esp+16]
//   -mov ecx,[ADDR]
//    mov edx,[esp+12]

// bin: xb
// va: 0x000CE430
// what: Loads the partition info of an NIS stream: makes the info object (seven fields cleared), gives back a shared id, then reads six 4-byte values from the chunk into it.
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

    // A small reader, written in the class so it is inlined.
    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_00240570(&value, 1, 4, 1);
        return value;
    }
};

// The partition info; +0x00 is its vtable, +0x08..+0x1C are read from the chunk.
struct NISStreamPartitionInfo
{
    const void* vtable;
    unsigned int m_Field04;
    unsigned int m_Field08;
    unsigned int m_Field0C;
    unsigned int m_Field10;
    unsigned int m_Field14;
    unsigned int m_Field18;
    unsigned int m_Field1C;
};

extern "C" const char DAT_003A5F9C[]; // NISStreamPartitionInfo's vtable
extern "C" unsigned int DAT_004870F0;
extern "C" void* __cdecl sub_00027590(unsigned int size);

class NISStreamPartitionInfoLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(NISStreamPartitionInfo** object, unsigned int* uid, ChunkFile* file, void* store);
};

void NISStreamPartitionInfoLoader::vfunc_06(NISStreamPartitionInfo** object, unsigned int* uid, ChunkFile* file, void* store)
{
    NISStreamPartitionInfo* made = (NISStreamPartitionInfo*)sub_00027590(32);
    NISStreamPartitionInfo* info = 0;
    if (made)
    {
        made->m_Field04 = 0;
        made->m_Field08 = 0;
        made->m_Field0C = 0;
        made->m_Field10 = 0;
        made->m_Field14 = 0;
        made->m_Field18 = 0;
        made->m_Field1C = 0;
        made->vtable = DAT_003A5F9C;
        info = made;
    }
    *uid = DAT_004870F0;
    *object = info;

    info->m_Field08 = file->GetUInt();
    info->m_Field0C = file->GetUInt();
    info->m_Field10 = file->GetUInt();
    info->m_Field14 = file->GetUInt();
    info->m_Field18 = file->GetUInt();
    info->m_Field1C = file->GetUInt();
}
