// bin: xb
// va: 0x00092DE0
// what: Loads a stream package: reads its name (a length byte, then the text), makes the package in the current heap, adds it to the package list if there is room, then reads a value and keeps its low 16 bits at +0x1A.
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

class StreamPackage
{
public:
    StreamPackage* sub_00091BC0(const char* name, int a2, int a3, int a4, int a5); // its constructor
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

extern "C" int __cdecl sub_00090440();                        // the heap to allocate in
extern "C" void* __cdecl sub_000275B0(unsigned int size, int heap);
extern "C" StreamPackageList* __cdecl sub_000903D0(int which);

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

    file->stream->sub_00240570(&length, 1, 1, 1);
    int size = length;
    file->stream->sub_00240570(name, size, 1, 1);
    name[size] = 0;

    StreamPackage* made = (StreamPackage*)sub_000275B0(40, sub_00090440());
    StreamPackage* package;
    if (made)
    {
        package = made->sub_00091BC0(name, 0, 0, 0, 0);
    }
    else
    {
        package = 0;
    }

    StreamPackageList* list = sub_000903D0(1);
    if (list->last < list->end)
    {
        ::new (list->last++) StreamPackage*(package);
    }

    unsigned int value;
    file->stream->sub_00240570(&value, 1, 4, 1);
    if (package)
    {
        package->m_Field1A = (unsigned short)value;
    }
}
