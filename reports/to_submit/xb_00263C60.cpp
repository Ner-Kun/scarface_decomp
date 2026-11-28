// bin: xb
// va: 0x00263C60
// what: Loads an image from its chunk and hands back the new image and its id (nothing when it fails).
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class ChunkFile;

// What the loader makes; +0x08 is its id.
struct LoadedEntity
{
    int m_Field00;
    int m_Field04;
    unsigned int uid;
};

namespace pure3d {

class ImageLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, void* store);
    char m_pad04[0x14];
    int m_Field18; // +0x18, passed to the image reader
    LoadedEntity* sub_00263810(ChunkFile* file, int format);
};

void ImageLoader::vfunc_06(LoadedEntity** object, unsigned int* uid, ChunkFile* file, void* store)
{
    LoadedEntity* e = sub_00263810(file, m_Field18);
    if (e)
    {
        *object = e;
        *uid = e->uid;
    }
}

}
