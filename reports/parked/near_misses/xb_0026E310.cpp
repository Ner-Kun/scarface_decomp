// bin: xb
// va: 0x0026E310
// what: Loads a sprite from a file: its name, size and shader name, then either one image or a list of texture images from its sub-chunks, builds the sprite with its shader and hands back a sprite object with its name's id.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)


class DataStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    bool sub_00240630();         // are there sub-chunks left?
    unsigned int sub_00240670(); // begin the next sub-chunk, giving its id
    void sub_00240820();         // end the sub-chunk
    char m_pad000[0x284];
    DataStream* stream; // +0x284

    // Small readers, written in the class so they are inlined.
    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_00240570(&value, 1, 4, 1);
        return value;
    }
    float GetFloat()
    {
        float value;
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
    void GetString(char* buffer)
    {
        int size = GetUChar();
        GetData(buffer, size, 1);
        buffer[size] = 0;
    }
};

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" unsigned int __cdecl sub_00244040(const char* name, int);   // a name's uid
extern "C" unsigned int __cdecl sub_0028E510(const char* name);        // a name's id

class EntityStore;

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
class ObjectLoader : public core::IRefCount
{
};
}

namespace pure3d {
class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};
}

namespace content {
class LoadInventory
{
public:
    class Caster
    {
    public:
        virtual void* Cast(void* object) = 0;
    };
    template <class T> class DynamicCaster : public Caster
    {
    public:
        virtual void* Cast(void* object);
    };
};
}

class EntityStore
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void* vfunc_04(const content::LoadInventory::Caster& caster, unsigned int key); // +0x10: finds an object
};

namespace pure3d {

class Shader : public Entity
{
};

class Image : public Entity
{
};

class ImageConverter;

class ImageLoader : public content::ObjectLoader
{
public:
    Image* sub_00263810(ChunkFile* file, int depth);
};

class Sprite : public Entity
{
public:
    Sprite(Image* image, Shader* shader, int count, unsigned int width, unsigned int height, ImageConverter* converter);   // 0x26E1E0
    Sprite(Image** images, unsigned int a2, unsigned int a3, unsigned int count, Shader* shader, int a6, unsigned int width, unsigned int height, ImageConverter* converter);   // 0x26DB80
    char m_pad0C[0x90];
};

class DrawableContainer : public Entity
{
public:
    DrawableContainer(unsigned int count);   // 0x25ADD0
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18();
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26();
    virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30();
    virtual void vfunc_31(); virtual void vfunc_32();
    char m_pad0C[0x44];
};

class SpriteObject : public DrawableContainer
{
public:
    SpriteObject() : DrawableContainer(1) {}
    virtual void vfunc_33(Sprite* sprite);   // +0x84: sets its sprite
};

class SpriteLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(SpriteObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual Image* vfunc_10(ChunkFile* file, int depth);   // +0x28: reads one texture image
    char m_pad04[0x10];
    ImageConverter* m_Converter;   // +0x14
    ImageLoader* m_ImageLoader;    // +0x18
};

void SpriteLoader::vfunc_06(SpriteObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    Image* image = 0;
    char name[256];
    file->GetString(name);
    unsigned int width = file->GetUInt();
    unsigned int height = file->GetUInt();
    char shaderName[256];
    file->GetString(shaderName);
    unsigned int a2 = file->GetUInt();
    unsigned int a3 = file->GetUInt();
    unsigned int count = file->GetUInt();
    file->GetUInt();
    Image** next = (Image**)OperatorNew(count * 4);
    Image** images = next;
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x19001:
            *next = vfunc_10(file, 0x20);
            (*next)->vfunc_00();
            next++;
            break;
        case 0x3510:
            image = m_ImageLoader->sub_00263810(file, 0x20);
            break;
        }
        file->sub_00240820();
    }
    if (image)
    {
        unsigned int shaderUid = sub_0028E510(shaderName);
        Shader* shader = (Shader*)store->vfunc_04(content::LoadInventory::DynamicCaster<Shader>(), shaderUid);
        Sprite* sprite = new Sprite(image, shader, 1, width, height, m_Converter);
        SpriteObject* sprites = new SpriteObject;
        sprites->vfunc_06(name);
        sprites->vfunc_33(sprite);
        image->vfunc_01();
        *object = sprites;
        *uid = sub_00244040(name, 0);
        return;
    }
    if (images)
    {
        unsigned int shaderUid = sub_0028E510(shaderName);
        Shader* shader = (Shader*)store->vfunc_04(content::LoadInventory::DynamicCaster<Shader>(), shaderUid);
        Sprite* sprite = new Sprite(images, a2, a3, count, shader, 1, width, height, m_Converter);
        SpriteObject* sprites = new SpriteObject;
        sprites->vfunc_06(name);
        sprites->vfunc_33(sprite);
        *object = sprites;
        *uid = sub_00244040(name, 0);
    }
}

}
