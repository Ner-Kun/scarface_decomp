// bin: xb
// va: 0x00273A20
// what: Loads a frame controller: reads a version, the name (a length byte, then the text) and a type, offers the type to each of the loader's sub-loaders and lets every one that accepts it make the object (noting a failure), then hands back the object and the name's id.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class EntityStore;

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

    // Small readers, written in the class so they are inlined.
    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_00240570(&value, 1, 4, 1);
        return value;
    }
    unsigned char GetUChar()
    {
        unsigned char value;
        stream->sub_00240570(&value, 1, 1, 1);
        return value;
    }
    void GetData(void* buffer, int count, int size)
    {
        stream->sub_00240570(buffer, count, size, 1);
    }
};

// One way of making a frame controller, picked by its type.
class FrameControllerMaker
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04(unsigned int type); // +0x10: does it make this type?
    virtual void* vfunc_05(const char* name, unsigned int type, unsigned int version, ChunkFile* file, EntityStore* store); // +0x14
};

extern "C" unsigned int __cdecl sub_00244040(const char* name, int a2); // a name's id

namespace pure3d {

class FrameControllerLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(void** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    int m_Field04;
    int m_Field08;
    int m_Field0C;                     // +0x0C: set when a maker failed
    int m_Field10;
    unsigned int m_Field14;            // +0x14: how many makers
    FrameControllerMaker* m_Field18[1]; // +0x18: the makers
};

void FrameControllerLoader::vfunc_06(void** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    unsigned int version = file->GetUInt();
    int size = file->GetUChar();
    file->GetData(name, size, 1);
    name[size] = 0;
    unsigned int type = file->GetUInt();

    void* made = 0;
    for (unsigned int i = 0; i < m_Field14; i++)
    {
        if (m_Field18[i]->vfunc_04(type) == true)
        {
            made = m_Field18[i]->vfunc_05(name, type, version, file, store);
            m_Field0C = (made == 0);
        }
    }

    *object = made;
    *uid = sub_00244040(name, 0);
}

}
