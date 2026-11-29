// DRAFT 1918/1920 (round 12-20), size exact, every address checked. Left: two SIB operand orders in the
// per-part loop (+0x6AB game [esi+edx] / mine [edx+esi]; +0x6C0 game [esi+eax+4] / mine [eax+esi+4]).
// Tried for them: m_Begin[i], i[m_Begin], (i + m_Begin), a char* offset, an int or unsigned short index.
// Keys found: the lists read through List<T>::Size() and an At(&list, i) helper (cl then re-reads the
// begin pointer, as the game does), and the type-8 branch written with its own copy of the 0x21 tail.
// ~DisplayListPrimitive is non-virtual here only because a virtual one makes cl test count == 0 before
// new[], which the game does not do; the class's destructor IS virtual (??_E at 0x55F20). Open question.
// bin: xb
// va: 0x00056720
// what: Loads a piece of world geometry: finds its drawable, picks a shading technique for every shader in it, marks what kind of piece its name says it is, and sets it up.
// tool: Claude Opus 5.5 (from the bytes)

extern "C" char* __cdecl strstr(const char* text, const char* part);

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
    void GetString(char* buffer)
    {
        int size = GetUChar();
        GetData(buffer, size, 1);
        buffer[size] = 0;
    }
};

extern "C" void* __cdecl sub_00027590(unsigned int size);      // operator new
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" unsigned int __cdecl sub_00244040(const char* name, int);
extern "C" unsigned int __cdecl sub_0028E510(const char* name); // a name's id

extern "C" void __cdecl sub_00027600(void* p);                 // operator delete

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};
}

namespace pure3d { class CompositeDrawable; }

namespace content {
class LoadInventory
{
public:
    // What the store's search is handed: it says whether a found object is a T.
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

// What a shader says about its material.
struct Material
{
    char m_pad00[0x14];
    signed char m_Field14;      // +0x14
    unsigned char m_Kind;       // +0x15
    unsigned char m_Flags;      // +0x16
    bool sub_0003EBE0();
};

class Shader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();            // +0x1C
    virtual void vfunc_08();
    virtual Material* vfunc_09();      // +0x24
    void sub_0025D0D0(int technique);  // picks how it is drawn
};

// A primitive's shader list entry, 0x10 bytes.
struct ShaderEntry
{
    Shader* shader;
    char m_pad04[0x0C];
};

template <class T> struct List
{
    T* m_Begin;
    T* m_End;
    unsigned int Size() const { return m_End - m_Begin; }
};
template <class T> inline T& At(const List<T>* list, unsigned int i) { return list->m_Begin[i]; }

class Primitive
{
public:
    char m_pad00[0x44];
    List<ShaderEntry> m_Shaders;   // +0x44
    unsigned int GetNumShaders() { return m_Shaders.Size(); }
    Shader* GetShader(unsigned int i) { return At(&m_Shaders, i).shader; }
};

// A mesh's primitive list entry, 8 bytes.
struct PrimitiveEntry
{
    Primitive* primitive;
    unsigned short m_Field04;
};

class Mesh
{
public:
    char m_pad00[0x24];
    List<PrimitiveEntry> m_Prims;   // +0x24
    unsigned short GetNumPrimitives() { return (unsigned short)m_Prims.Size(); }
    Primitive* GetPrimitive(unsigned short i) { return At(&m_Prims, i).primitive; }
    unsigned short GetField04(unsigned short i) { return At(&m_Prims, i).m_Field04; }
};

namespace pure3d {
class CompositeDrawable
{
public:
    char m_pad00[0x08];
    int m_Field08;             // +0x08
    char m_pad0C[0x38];
    Mesh* m_Mesh;              // +0x44
};
}

namespace renderer {

class WorldGeoRenderable;

// One part of the renderable, 0x20 bytes (its type information names it renderer::DisplayListPrimitive).
class DisplayListPrimitive : public core::IRefCount
{
public:
    DisplayListPrimitive();
    ~DisplayListPrimitive();   // see the header: a virtual one adds a count == 0 test to new[] that the game does not have
    static void* operator new[](unsigned int size) { return sub_00027590(size); }
    static void operator delete[](void* p) { sub_00027600(p); }
    void sub_0003EB70(WorldGeoRenderable* owner);
    void sub_00040180(Primitive* primitive, int);
    char m_pad04[0x1C];
};

class WorldGeoRenderable
{
public:
    WorldGeoRenderable();
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
    void sub_00059370(int);
    void sub_00058790(pure3d::CompositeDrawable* drawable, int, int);
    void sub_00058350(float);
    char m_pad04[0x7C];
    unsigned char m_Flags80;      // +0x80
    char m_pad81[0x0F];
    unsigned char m_Flags90;      // +0x90
    char m_pad91[0x03];
    DisplayListPrimitive* m_Parts;                // +0x94
    int* m_PartFields;            // +0x98
    int m_PartCount;              // +0x9C
};

class Registrar
{
public:
    void sub_00050790(WorldGeoRenderable* renderable);
};

class World
{
public:
    char m_pad00[0x1C];
    Registrar* m_Registrar;   // +0x1C
    bool sub_000E7900();
};

}

extern "C" renderer::World* DAT_00475768;
extern "C" int DAT_00475940;

namespace renderer {

class WorldGeoLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(WorldGeoRenderable** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void WorldGeoLoader::vfunc_06(WorldGeoRenderable** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    file->GetString(name);
    WorldGeoRenderable* renderable = new WorldGeoRenderable;
    renderable->vfunc_06(name);

    char drawableName[256];
    file->GetString(drawableName);
    int type = file->GetUInt();
    unsigned int drawableUid = sub_0028E510(drawableName);
    pure3d::CompositeDrawable* drawable = (pure3d::CompositeDrawable*)
        store->vfunc_04(content::LoadInventory::DynamicCaster<pure3d::CompositeDrawable>(), drawableUid);
    bool clearFlag = false;

    if (type == 3 || type == 5 || type == 6 || type == 7 || type == 8)
    {
        Mesh* mesh = drawable->m_Mesh;
        for (int i = 0; i < mesh->GetNumPrimitives(); i++)
        {
            Primitive* prim = mesh->GetPrimitive(i);
            for (unsigned int j = 0; j < prim->GetNumShaders(); j++)
            {
                Shader* shader = prim->GetShader(j);
                if (type == 5)
                    shader->sub_0025D0D0(0x22);
                else if (type == 6)
                {
                    int c = shader->vfunc_09()->m_Field14;
                    if (c == 2 || c == 3)
                        shader->sub_0025D0D0(0x17);
                    else if (c == 1)
                        shader->sub_0025D0D0(0x18);
                }
                else if (type == 7)
                {
                    if (shader->vfunc_09()->m_Field14 == 1 && !(shader->vfunc_09()->m_Flags & 2))
                        shader->sub_0025D0D0(0x19);
                }
                else if (shader->vfunc_09()->m_Kind == 0xC || shader->vfunc_09()->m_Kind == 0xD)
                {
                    shader->sub_0025D0D0(0x21);
                    clearFlag = true;
                }
                else if (type == 8)
                    shader->sub_0025D0D0(4);
                else
                {
                    shader->sub_0025D0D0(0x21);
                    clearFlag = true;
                }
            }
        }
    }
    else
    {
        Mesh* mesh = drawable->m_Mesh;
        for (int i = 0; i < mesh->GetNumPrimitives(); i++)
        {
            Primitive* prim = mesh->GetPrimitive(i);
            for (unsigned int j = 0; j < prim->GetNumShaders(); j++)
            {
                Shader* shader = prim->GetShader(j);
                int kind = shader->vfunc_07();
                if (kind == 2 || kind == 4 || kind == 8)
                    shader->sub_0025D0D0(1);
                else if (shader->vfunc_09()->m_Kind == 0xC || shader->vfunc_09()->m_Kind == 0xD)
                {
                    shader->sub_0025D0D0(0x21);
                    clearFlag = true;
                }
                else if (shader->vfunc_09()->m_Kind == 3)
                    shader->sub_0025D0D0(5);
                else if (shader->vfunc_09()->m_Kind == 4)
                    shader->sub_0025D0D0(6);
                else if (shader->vfunc_09()->m_Kind == 8)
                    shader->sub_0025D0D0(0x1D);
                else if (shader->vfunc_09()->m_Kind == 0xB)
                    shader->sub_0025D0D0(3);
                else if (shader->vfunc_09()->m_Kind == 0xA)
                    shader->sub_0025D0D0(0x25);
                else if (shader->vfunc_09()->m_Kind == 7)
                {
                    int c = shader->vfunc_09()->m_Field14;
                    if (c == 2 || c == 3)
                        shader->sub_0025D0D0(0x15);
                    else
                        shader->sub_0025D0D0(0x16);
                }
                else if (shader->vfunc_09()->m_Kind == 1)
                    shader->sub_0025D0D0(0x1A);
                else if (shader->vfunc_09()->m_Kind == 0)
                {
                    if (shader->vfunc_09()->m_Flags & 2)
                    {
                        int c = shader->vfunc_09()->m_Field14;
                        if ((shader->vfunc_09()->m_Flags & 8) && c == 0)
                            shader->sub_0025D0D0(0xD);
                        else if (shader->vfunc_09()->sub_0003EBE0())
                        {
                            if (c == 2 || c == 3)
                                shader->sub_0025D0D0(0xE);
                            else
                                shader->sub_0025D0D0(0xC);
                        }
                        else
                            shader->sub_0025D0D0(0xB);
                    }
                    else if (shader->vfunc_09()->sub_0003EBE0())
                    {
                        int c = shader->vfunc_09()->m_Field14;
                        if (c == 2 || c == 3)
                            shader->sub_0025D0D0(0xA);
                        else
                            shader->sub_0025D0D0(8);
                    }
                    else
                        shader->sub_0025D0D0(7);
                }
                else if (shader->vfunc_09()->m_Kind == 9)
                {
                    int c = shader->vfunc_09()->m_Field14;
                    if ((shader->vfunc_09()->m_Flags & 8) && c == 0)
                        shader->sub_0025D0D0(0x11);
                    else if (shader->vfunc_09()->sub_0003EBE0())
                    {
                        if (c == 2 || c == 3)
                            shader->sub_0025D0D0(0x12);
                        else
                            shader->sub_0025D0D0(0x10);
                    }
                    else
                        shader->sub_0025D0D0(0xF);
                }
                else if (shader->vfunc_09()->m_Kind == 6)
                {
                    if (shader->vfunc_09()->m_Flags & 2)
                        shader->sub_0025D0D0(0x14);
                    else
                        shader->sub_0025D0D0(0x13);
                }
            }
        }
    }

    if (strstr(drawableName, "details_") == drawableName || strstr(drawableName, "cbvlitdecals_") == drawableName)
        renderable->m_Flags90 |= 2;
    else if (strstr(drawableName, "skyline_") == drawableName)
        renderable->m_Flags90 |= 4;
    else if (strstr(drawableName, "shells_") == drawableName || strstr(drawableName, "underwater_") == drawableName)
        renderable->m_Flags90 |= 8;
    else
    {
        if (strstr(drawableName, "low_LOD_") == drawableName)
            renderable->m_Flags90 |= 0x10;
        goto partsDone;
    }

    {
        Mesh* mesh = drawable->m_Mesh;
        int count = mesh->GetNumPrimitives();
        renderable->m_Parts = new DisplayListPrimitive[count];
        renderable->m_PartFields = (int*)sub_00027590(count * 4);
        renderable->m_PartCount = count;
        for (int k = 0; k < count; k++)
        {
            renderable->m_Parts[k].sub_0003EB70(renderable);
            renderable->m_Parts[k].sub_00040180(mesh->GetPrimitive(k), 0);
            renderable->m_PartFields[k] = mesh->GetField04(k);
        }
    }
partsDone:

    if (drawable->m_Field08 == DAT_00475940)
        DAT_00475768->m_Registrar->sub_00050790(renderable);
    renderable->sub_00059370(1);
    renderable->sub_00058790(drawable, 0, 0);
    float distance = 0.0f;
    if (DAT_00475768->sub_000E7900())
        distance = 3000.0f;
    renderable->sub_00058350(distance);
    if (clearFlag)
        renderable->m_Flags80 &= ~1;

    *object = renderable;
    *uid = sub_00244040(name, 0);
}

}
