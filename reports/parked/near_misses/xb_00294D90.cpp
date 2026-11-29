// bin: xb
// va: 0x00294D90
// what: Builds a streamed primitive group from what the loader has read so far (a skinned one when a bones with bones is given), then reads its sub-chunks: positions, normals, texture coordinates, colours, indices, bone weights, matrix palette, bounding box and sphere.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int size);
#pragma intrinsic(memcpy)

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
    void GetData(void* buffer, int count, int size)
    {
        stream->sub_00240570(buffer, count, size, 1);
    }
};

class EntityStore;

extern "C" void* __cdecl sub_00027590(unsigned int size);      // operator new
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760

struct Vector
{
    float x, y, z;
};

// What the render device hands out (vfunc_101 at +0x194 asks for one by id).
class ShaderTable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(unsigned int shader, unsigned int a2, unsigned int a3, int a4, int a5);   // +0x08
    virtual void vfunc_03();
    virtual bool vfunc_04(unsigned int shader, int a2);                                          // +0x10
};

class RenderDevice
{
public:
    virtual void vfunc_000(); virtual void vfunc_001(); virtual void vfunc_002(); virtual void vfunc_003();
    virtual void vfunc_004(); virtual void vfunc_005(); virtual void vfunc_006(); virtual void vfunc_007();
    virtual void vfunc_008(); virtual void vfunc_009(); virtual void vfunc_010(); virtual void vfunc_011();
    virtual void vfunc_012(); virtual void vfunc_013(); virtual void vfunc_014(); virtual void vfunc_015();
    virtual void vfunc_016(); virtual void vfunc_017(); virtual void vfunc_018(); virtual void vfunc_019();
    virtual void vfunc_020(); virtual void vfunc_021(); virtual void vfunc_022(); virtual void vfunc_023();
    virtual void vfunc_024(); virtual void vfunc_025(); virtual void vfunc_026(); virtual void vfunc_027();
    virtual void vfunc_028(); virtual void vfunc_029(); virtual void vfunc_030(); virtual void vfunc_031();
    virtual void vfunc_032(); virtual void vfunc_033(); virtual void vfunc_034(); virtual void vfunc_035();
    virtual void vfunc_036(); virtual void vfunc_037(); virtual void vfunc_038(); virtual void vfunc_039();
    virtual void vfunc_040(); virtual void vfunc_041(); virtual void vfunc_042(); virtual void vfunc_043();
    virtual void vfunc_044(); virtual void vfunc_045(); virtual void vfunc_046(); virtual void vfunc_047();
    virtual void vfunc_048(); virtual void vfunc_049(); virtual void vfunc_050(); virtual void vfunc_051();
    virtual void vfunc_052(); virtual void vfunc_053(); virtual void vfunc_054(); virtual void vfunc_055();
    virtual void vfunc_056(); virtual void vfunc_057(); virtual void vfunc_058(); virtual void vfunc_059();
    virtual void vfunc_060(); virtual void vfunc_061(); virtual void vfunc_062(); virtual void vfunc_063();
    virtual void vfunc_064(); virtual void vfunc_065(); virtual void vfunc_066(); virtual void vfunc_067();
    virtual void vfunc_068(); virtual void vfunc_069(); virtual void vfunc_070(); virtual void vfunc_071();
    virtual void vfunc_072(); virtual void vfunc_073(); virtual void vfunc_074(); virtual void vfunc_075();
    virtual void vfunc_076(); virtual void vfunc_077(); virtual void vfunc_078(); virtual void vfunc_079();
    virtual void vfunc_080(); virtual void vfunc_081(); virtual void vfunc_082(); virtual void vfunc_083();
    virtual void vfunc_084(); virtual void vfunc_085(); virtual void vfunc_086(); virtual void vfunc_087();
    virtual void vfunc_088(); virtual void vfunc_089(); virtual void vfunc_090(); virtual void vfunc_091();
    virtual void vfunc_092(); virtual void vfunc_093(); virtual void vfunc_094(); virtual void vfunc_095();
    virtual void vfunc_096(); virtual void vfunc_097(); virtual void vfunc_098(); virtual void vfunc_099();
    virtual void vfunc_100();
    virtual ShaderTable* vfunc_101(int id);   // +0x194
};

extern "C" RenderDevice* DAT_00492F00;

namespace pure3d {

class Shader
{
public:
    Shader(const char* type, int arg);   // 0x255D10
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_00();             // keeps a reference
    virtual void vfunc_01();             // drops one
    char m_pad04[0x08];
    unsigned int m_Field0C;              // +0x0C
    char m_pad10[0x08];
};

// pure3d::BoneMatrixList (the 4th argument): counted, with a count at +0x1C. PolySkinLoader passes its +0x58, GeometryLoader passes 0.
class BoneMatrixList
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    char m_pad04[0x18];
    unsigned int m_Field1C;   // +0x1C
};

class VertexList
{
public:
    char m_pad00[0x0C];
    unsigned int m_Field0C;     // +0x0C: the vertex count
    char m_pad10[0x04];
    unsigned short* m_Field14;  // +0x14
    Vector* m_Field18;          // +0x18
    Vector* m_Field1C;          // +0x1C
    Vector* m_Field20;          // +0x20
    char m_pad24[0x04];
    Vector* m_Field28;          // +0x28
    char m_pad2C[0x04];
    Vector* m_Field30;          // +0x30
    char m_pad34[0x04];
    void* m_Field38[4];         // +0x38
    void* m_Field48[2];         // +0x48
    unsigned char* m_Field50;   // +0x50
    Vector* m_Field54;          // +0x54
};

class VertexOffsetList
{
public:
    VertexOffsetList(unsigned int count);   // 0x2AF210
    static void* operator new(unsigned int size) { return sub_00027590(size); }
    virtual void vfunc_00();
    virtual void vfunc_01();
    void sub_002AF250();
    void sub_002AF280();
    void sub_002AF2B0(unsigned int i);
    void sub_002AF2F0(unsigned int i);
    void sub_002AE350();
    char m_pad04[0x2C];
};

// Counts its users.
class RefCounted
{
public:
    RefCounted() : m_Count(0) {}
    virtual void vfunc_00();
    virtual void vfunc_01();
    int m_Count;          // +0x04
};

// A list of the matrices a skinned group's vertices use.
class MatrixPaletteList : public RefCounted
{
public:
    class Array
    {
    public:
        Array() : m_Data(0), m_Size(0) {}
        void sub_000160D0(unsigned int count);
        unsigned int& operator[](unsigned int i) { return m_Data[i]; }
        unsigned int* m_Data;   // +0x00
        unsigned int m_Size;    // +0x04
        unsigned int m_Field08;
    };
    static void* operator new(unsigned int size) { return sub_00027590(size); }
    Array m_Matrices;     // +0x08
};

class PrimGroup
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10(Shader* shader);   // +0x28: sets its shader
    char m_pad04[0x0C];
    Vector m_BoxMin;          // +0x10
    Vector m_BoxMax;          // +0x1C
    Vector m_Centre;          // +0x28
    float m_Radius;           // +0x34
    char m_pad38[0x04];
    unsigned int m_Field3C;   // +0x3C
    char m_pad40[0x08];
    unsigned int m_Field48;   // +0x48
    int m_Field4C;            // +0x4C
};

class PrimGroupStreamed : public PrimGroup
{
public:
    PrimGroupStreamed(unsigned int type, unsigned int a2, unsigned int a3);   // 0x293180
    VertexList* m_Vertices;   // +0x50
};

class PrimGroupSkinnedStreamed : public PrimGroupStreamed
{
public:
    PrimGroupSkinnedStreamed(unsigned int type, unsigned int a2, unsigned int a3);   // 0x293320
    void SetBones(BoneMatrixList* bones)
    {
        if (bones)
            bones->vfunc_00();
        if (m_Bones)
            m_Bones->vfunc_01();
        m_Bones = bones;
    }
    void SetPalette(MatrixPaletteList* palette)
    {
        if (palette)
            palette->vfunc_00();
        if (m_Palette)
            m_Palette->vfunc_01();
        m_Palette = palette;
    }
    BoneMatrixList* m_Bones;          // +0x54
    MatrixPaletteList* m_Palette;  // +0x58
};

class VertexAnimPrimGroup : public PrimGroup
{
public:
    VertexAnimPrimGroup(PrimGroup* group);   // 0x293510
    VertexOffsetList* m_Offsets;   // +0x50
};

class PrimGroupLoader
{
public:
    void sub_00294D90(PrimGroup** out, ChunkFile* file, EntityStore* store, BoneMatrixList* bones, void* a5);
    void sub_0025AAE0(PrimGroup** slot, PrimGroup* group);   // keeps group in *slot
    void sub_0025AC40(PrimGroup** out, ChunkFile* file, EntityStore* store);

    char m_pad00[0x08];
    Shader* m_Shader;          // +0x08
    unsigned int m_Field0C;    // +0x0C
    bool m_Field10;            // +0x10
    bool m_Field11;            // +0x11
    unsigned short m_Field12;  // +0x12
    unsigned int m_Field14;    // +0x14
    unsigned int m_Field18;    // +0x18
    unsigned int m_Field1C;    // +0x1C
    unsigned int m_Field20;    // +0x20
    unsigned int m_Field24;    // +0x24
    unsigned int m_Field28;    // +0x28
};

void PrimGroupLoader::sub_00294D90(PrimGroup** out, ChunkFile* file, EntityStore* store, BoneMatrixList* bones, void* a5)
{
    unsigned int weightSets;
    if (m_Field1C & 0x20)
        weightSets = 1;
    else if (m_Field1C & 0x4000)
        weightSets = (m_Field1C >> 15) & 7;
    else
        weightSets = 0;
    unsigned int uvSets = m_Field1C & 0xF;

    PrimGroupSkinnedStreamed* skinned = 0;
    PrimGroupStreamed* group;
    if (bones && bones->m_Field1C > 0)
    {
        skinned = new PrimGroupSkinnedStreamed(m_Field1C, m_Field20, m_Field24);
        group = skinned;
    }
    else
        group = new PrimGroupStreamed(m_Field1C, m_Field20, m_Field24);
    group->vfunc_10(m_Shader);
    group->m_Field3C = m_Field0C;

    if (m_Field12 == 1)
    {
        VertexAnimPrimGroup* anim = new VertexAnimPrimGroup(group);
        VertexOffsetList* offsets = new VertexOffsetList(m_Field20);
        anim->m_Offsets = offsets;
        offsets->vfunc_00();
        anim->m_Field48 = m_Field14;
        if (m_Field14 & 0x10)
            anim->m_Offsets->sub_002AF250();
        if (m_Field14 & 0x20)
            anim->m_Offsets->sub_002AF280();
        unsigned int i;
        for (i = 0; i < 4; i++)
            if (m_Field14 & (1 << i))
                anim->m_Offsets->sub_002AF2B0(i);
        for (i = 0; i < 2; i++)
            if (m_Field14 & (0x40 << i))
                anim->m_Offsets->sub_002AF2F0(i);
        anim->m_Offsets->sub_002AE350();
        sub_0025AAE0(out, anim);
    }
    else if (m_Field12 == 2)
    {
        group->m_Field48 = m_Field14;
        sub_0025AAE0(out, group);
    }
    else
    {
        Shader* shader = new Shader("error", 0);
        if (shader)
            shader->vfunc_00();
        if (m_Shader)
            m_Shader->vfunc_01();
        m_Shader = shader;
        group->vfunc_10(shader);
        sub_0025AAE0(out, group);
    }

    ShaderTable* table = DAT_00492F00->vfunc_101(0x106);
    if (table && table->vfunc_04(m_Shader->m_Field0C, 0))
        group->m_Field4C = table->vfunc_02(m_Shader->m_Field0C, m_Field0C, m_Field1C & ~0x180, 0, 0);

    VertexList* list = group->m_Vertices;
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x10005:
            if (m_Field1C & 0x2000)
            {
                unsigned int count = file->GetUInt();
                file->GetData(list->m_Field18, count * 3, 4);
                if ((m_Field1C & 0x80) && list->m_Field20)
                    memcpy(list->m_Field20, list->m_Field18, list->m_Field0C * sizeof(Vector));
            }
            break;
        case 0x10006:
            if (m_Field1C & 0x10)
            {
                unsigned int count = file->GetUInt();
                file->GetData(list->m_Field1C, count * 3, 4);
            }
            break;
        case 0x10016:
            if (m_Field1C & 0x800)
            {
                unsigned int count = file->GetUInt();
                file->GetData(list->m_Field28, count * 3, 4);
            }
            break;
        case 0x10015:
            if (m_Field1C & 0x1000)
            {
                unsigned int count = file->GetUInt();
                file->GetData(list->m_Field30, count * 3, 4);
            }
            break;
        case 0x10008:
            if (m_Field1C & 0x20)
            {
                unsigned int count = file->GetUInt();
                file->GetData(list->m_Field48[0], count, 4);
            }
            break;
        case 0x10007:
            if (m_Field1C & 0xF)
            {
                unsigned int count = file->GetUInt();
                unsigned int set = file->GetUInt();
                if (set < uvSets)
                    file->GetData(list->m_Field38[set], count * 2, 4);
            }
            break;
        case 0x1000A:
        {
            unsigned int count = file->GetUInt();
            for (unsigned int i = 0; i < count; i++)
                list->m_Field14[i] = (unsigned short)file->GetUInt();
            break;
        }
        case 0x1000C:
            if (m_Field1C & 0x100)
            {
                unsigned int count = file->GetUInt();
                for (unsigned int i = 0; i < count; i++)
                    file->GetData(&list->m_Field54[i], 3, 4);
            }
            break;
        case 0x1000B:
            if (m_Field1C & 0x80)
            {
                unsigned int count = file->GetUInt();
                for (unsigned int i = 0; i < count; i++)
                {
                    unsigned int colour;
                    file->GetData(&colour, 1, 4);
                    list->m_Field50[i * 4] = (unsigned char)(colour >> 24);
                    list->m_Field50[i * 4 + 1] = (unsigned char)(colour >> 16);
                    list->m_Field50[i * 4 + 2] = (unsigned char)(colour >> 8);
                    list->m_Field50[i * 4 + 3] = (unsigned char)colour;
                }
            }
            break;
        case 0x1000D:
            if (m_Field1C & 0x80)
            {
                unsigned int count = file->GetUInt();
                MatrixPaletteList* palette = new MatrixPaletteList;
                palette->m_Matrices.sub_000160D0(count);
                for (unsigned int i = 0; i < count; i++)
                    palette->m_Matrices[i] = file->GetUInt();
                skinned->SetBones(bones);
                skinned->SetPalette(palette);
            }
            break;
        case 0x10003:
            file->GetData(&group->m_BoxMin, 3, 4);
            file->GetData(&group->m_BoxMax, 3, 4);
            break;
        case 0x10004:
            file->GetData(&group->m_Centre, 3, 4);
            group->m_Radius = file->GetFloat();
            break;
        case 0x1001C:
            if (m_Field1C & 0x4000)
            {
                unsigned int count = file->GetUInt();
                unsigned int set = file->GetUInt();
                if (set < weightSets)
                    file->GetData(list->m_Field48[set], count, 4);
            }
            break;
        case 0x121204:
            sub_0025AC40(out, file, store);
            break;
        }
        file->sub_00240820();
    }
}

}
