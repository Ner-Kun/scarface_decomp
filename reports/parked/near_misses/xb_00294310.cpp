// bin: xb
// va: 0x00294310
// what: Builds an optimised primitive group (a skinned one when a bones with bones is given) with a vertex buffer from the device, then reads its sub-chunks into the buffer: positions, normals, texture coordinates, colours, indices, bone weights, matrix palette, bounding box and sphere.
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
    unsigned int sub_00240870(); // the current chunk's id
    unsigned int sub_0003AEF0(); // reads a 4-byte number (the out-of-line copy of GetUInt)
    float sub_0002FA30();        // reads a 4-byte decimal number
    void sub_0002FA50(void* point);                         // reads three
    void sub_00060CA0(void* buffer, int count, int size);   // reads count items of size bytes
    char m_pad000[0x284];
    DataStream* stream; // +0x284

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
    virtual int vfunc_02(unsigned int shader, unsigned int a2, unsigned int a3, int a4, bool skinned);   // +0x08
    virtual void vfunc_03();
    virtual bool vfunc_04(unsigned int shader, bool skinned);                                     // +0x10
    virtual void vfunc_05(void* buffer, int a2);                                                 // +0x14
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
extern "C" void* __cdecl AllocateFromHeap(int heap, unsigned int size);   // 0x244450
extern "C" void __cdecl FreeMemory(void* p);                             // 0x2445E0
extern "C" void __cdecl sub_00253620(void* slot, void* object);          // keeps object in *slot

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

class BoneMatrixList
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    char m_pad04[0x18];
    unsigned int m_Field1C;   // +0x1C
};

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
    PrimGroup();   // 0x25D080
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
    unsigned int m_Field38;   // +0x38
    unsigned int m_Field3C;   // +0x3C
};

class Writer;

// What the device hands out for a group's vertices and indices.
class Buffer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual Writer* vfunc_04();                          // +0x10: starts writing
    virtual void vfunc_05(Writer* writer);               // +0x14: ends writing
    virtual void vfunc_06();                             // +0x18
    virtual void* vfunc_07();                            // +0x1C
    virtual void vfunc_08(unsigned int a1);              // +0x20
    virtual void vfunc_09(unsigned short* indices, unsigned int count);   // +0x24
    virtual void vfunc_10();
    virtual void* vfunc_11(unsigned int size);           // +0x2C
    virtual void vfunc_12();                             // +0x30
    virtual void vfunc_13(unsigned int id, unsigned int a2);   // +0x34
};

class Writer
{
public:
    virtual void vfunc_00(float x, float y, float z);    // +0x00
    virtual void vfunc_01(float x, float y, float z);    // +0x04
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(float x, float y, float z);    // +0x1C
    virtual void vfunc_08(float x, float y, float z);    // +0x20
    virtual void vfunc_09(float x, float y, float z);    // +0x24
    virtual void vfunc_10(float x, float y, float z);    // +0x28
    virtual void vfunc_11(unsigned int value, unsigned int set);   // +0x2C
    virtual void vfunc_12();
    virtual void vfunc_13(float u, float v, unsigned int set);     // +0x34
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int a, int b, int c, int d);   // +0x44
    virtual void vfunc_18(float x, float y, float z);    // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();                             // +0x60: next vertex
};

// 0x28 bytes copied by 0x51860.
struct BufferFormat
{
    BufferFormat()
    {
        m_Bytes[3] = ' ';
        m_Bytes[2] = ' ';
        m_Bytes[1] = ' ';
        m_Bytes[0] = ' ';
        m_Bytes[4] = ' ';
        m_Bytes[5] = ' ';
        m_Bytes[6] = ' ';
        m_Bytes[7] = 0;
        m_Field18 = 0.0f;
        m_Field1C = 0.0f;
        m_Field20 = 0.0f;
        m_Field24 = 0.0f;
    }
    BufferFormat& sub_00051860(const BufferFormat& other);   // copies it
    char m_Bytes[8];          // +0x00
    int m_Field08;            // +0x08
    int m_Field0C;            // +0x0C
    int m_Field10;            // +0x10
    bool m_Field14;           // +0x14
    float m_Field18;          // +0x18
    float m_Field1C;          // +0x1C
    float m_Field20;          // +0x20
    float m_Field24;          // +0x24
};

struct BufferDesc
{
    BufferDesc(unsigned char type, unsigned int a2, unsigned int a3, unsigned int a4)
    {
        m_Field44 = type;
        m_Field30 = a2;
        m_Field34 = a3;
        m_Field38 = a4;
        m_Field3C = 0;
        m_Field40 = 0;
        m_Bit0 = 1;
        m_Bit1 = 0;
        m_Bit2 = 0;
        m_Field00 = 0;
        m_Field04 = 0;
    }
    int m_Field00;              // +0x00
    int m_Field04;              // +0x04
    BufferFormat m_Format;      // +0x08
    unsigned int m_Field30;     // +0x30
    unsigned int m_Field34;     // +0x34
    unsigned int m_Field38;     // +0x38
    int m_Field3C;              // +0x3C
    unsigned int m_Field40;     // +0x40
    unsigned char m_Field44;    // +0x44
    unsigned char m_Bit0 : 1;   // +0x45
    unsigned char m_Bit1 : 1;
    unsigned char m_Bit2 : 1;
};

class BufferDevice
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09();
    virtual Buffer* vfunc_10(BufferDesc* desc);   // +0x28
};

extern "C" BufferDevice* DAT_00492EF8;

class PrimGroupOptimized : public PrimGroup
{
public:
    PrimGroupOptimized(unsigned int type, unsigned int count)
    {
        m_Field38 = 0;
        m_Field3C = 0;
        m_Field40 = type;
        m_Field44 = count;
        m_Field48 = -1;
        m_Buffer = 0;
    }
    unsigned int m_Field40;   // +0x40
    unsigned int m_Field44;   // +0x44
    int m_Field48;            // +0x48
    Buffer* m_Buffer;         // +0x4C
    void SetBuffer(Buffer* buffer)
    {
        if (buffer)
            buffer->vfunc_00();
        if (m_Buffer)
            m_Buffer->vfunc_01();
        m_Buffer = buffer;
    }
};

class PrimGroupSkinnedOptimized : public PrimGroupOptimized
{
public:
    PrimGroupSkinnedOptimized(unsigned int type, unsigned int count);   // 0x292F50
    BoneMatrixList* m_Bones;          // +0x50
    MatrixPaletteList* m_Palette;  // +0x54
};

class PrimGroupLoader
{
public:
    void sub_00294310(PrimGroup** out, ChunkFile* file, EntityStore* store, BoneMatrixList* bones, BufferFormat* format);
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

void PrimGroupLoader::sub_00294310(PrimGroup** out, ChunkFile* file, EntityStore* store, BoneMatrixList* bones, BufferFormat* format)
{
    unsigned int weightSets;
    if (m_Field1C & 0x20)
        weightSets = 1;
    else if (m_Field1C & 0x4000)
        weightSets = (m_Field1C >> 15) & 7;
    else
        weightSets = 0;
    unsigned int uvSets = m_Field1C & 0xF;

    PrimGroupSkinnedOptimized* skinned = 0;
    PrimGroupOptimized* group;
    if (bones && bones->m_Field1C > 0)
    {
        group = skinned = new PrimGroupSkinnedOptimized(m_Field1C, m_Field20);
    }
    else
        group = new PrimGroupOptimized(m_Field1C, m_Field20);
    group->vfunc_10(m_Shader);
    group->m_Field3C = m_Field0C;
    sub_0025AAE0(out, group);

    BufferDesc desc((unsigned char)m_Field0C, m_Field1C, m_Field20, m_Field24);
    if (format)
        desc.m_Format.sub_00051860(*format);
    desc.m_Bit1 = m_Field10;
    desc.m_Field40 = m_Field28;
    Buffer* buffer = DAT_00492EF8->vfunc_10(&desc);
    group->SetBuffer(buffer);

    ShaderTable* table = DAT_00492F00->vfunc_101(0x106);
    if (table && table->vfunc_04(m_Shader->m_Field0C, bones != 0))
    {
        int r = table->vfunc_02(m_Shader->m_Field0C, m_Field0C, m_Field1C, 1, bones != 0);
        table->vfunc_05(buffer, r);
    }

    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x10014:
        {
            file->sub_0003AEF0();
            unsigned int a2 = file->sub_0003AEF0();
            unsigned int size = file->sub_0003AEF0();
            buffer->vfunc_13(file->sub_00240870(), a2);
            void* data = buffer->vfunc_11(size);
            file->sub_00060CA0(data, size, 1);
            buffer->vfunc_12();
            break;
        }
        case 0x10012:
        {
            file->sub_0003AEF0();
            unsigned int a2 = file->sub_0003AEF0();
            unsigned int size = file->sub_0003AEF0();
            buffer->vfunc_13(file->sub_00240870(), a2);
            void* data = buffer->vfunc_11(size);
            file->sub_00060CA0(data, size, 1);
            buffer->vfunc_12();
            break;
        }
        case 0x10013:
        {
            file->sub_0003AEF0();
            unsigned int a2 = file->sub_0003AEF0();
            unsigned int size = file->sub_0003AEF0();
            buffer->vfunc_13(file->sub_00240870(), a2);
            void* data = buffer->vfunc_07();
            file->sub_00060CA0(data, size, 1);
            buffer->vfunc_08(m_Field24);
            break;
        }
        case 0x10005:
            if (m_Field1C & 0x2000)
            {
                unsigned int count = file->sub_0003AEF0();
                Writer* writer = buffer->vfunc_04();
                for (unsigned int i = 0; i < count; i++)
                {
                    Vector v;
                    file->GetData(&v, 3, 4);
                    writer->vfunc_00(v.x, v.y, v.z);
                }
                buffer->vfunc_05(writer);
            }
            break;
        case 0x10006:
            if (m_Field1C & 0x10)
            {
                unsigned int count = file->sub_0003AEF0();
                Writer* writer = buffer->vfunc_04();
                for (unsigned int i = 0; i < count; i++)
                {
                    Vector v;
                    file->GetData(&v, 3, 4);
                    writer->vfunc_01(v.x, v.y, v.z);
                    writer->vfunc_24();
                }
                buffer->vfunc_05(writer);
            }
            break;
        case 0x10016:
            if (m_Field1C & 0x800)
            {
                unsigned int count = file->sub_0003AEF0();
                Writer* writer = buffer->vfunc_04();
                for (unsigned int i = 0; i < count; i++)
                {
                    Vector v;
                    file->GetData(&v, 3, 4);
                    writer->vfunc_09(v.x, v.y, v.z);
                    writer->vfunc_24();
                }
                buffer->vfunc_05(writer);
            }
            break;
        case 0x10015:
            if (m_Field1C & 0x1000)
            {
                unsigned int count = file->sub_0003AEF0();
                Writer* writer = buffer->vfunc_04();
                for (unsigned int i = 0; i < count; i++)
                {
                    Vector v;
                    file->GetData(&v, 3, 4);
                    writer->vfunc_10(v.x, v.y, v.z);
                    writer->vfunc_24();
                }
                buffer->vfunc_05(writer);
            }
            break;
        case 0x10008:
            if (m_Field1C & 0x20)
            {
                unsigned int count = file->sub_0003AEF0();
                Writer* writer = buffer->vfunc_04();
                for (unsigned int i = 0; i < count; i++)
                {
                    unsigned int value;
                    file->GetData(&value, 1, 4);
                    writer->vfunc_11(value, 0);
                    writer->vfunc_24();
                }
                buffer->vfunc_05(writer);
            }
            break;
        case 0x10007:
            if (m_Field1C & 0xF)
            {
                unsigned int count = file->sub_0003AEF0();
                unsigned int set = file->sub_0003AEF0();
                if (set < uvSets)
                {
                    Writer* writer = buffer->vfunc_04();
                    for (unsigned int i = 0; i < count; i++)
                    {
                        float uv[2];
                        file->GetData(uv, 2, 4);
                        writer->vfunc_13(uv[0], uv[1], set);
                        writer->vfunc_24();
                    }
                    buffer->vfunc_05(writer);
                }
            }
            break;
        case 0x1000A:
        {
            unsigned int count = file->sub_0003AEF0();
            unsigned short* indices = (unsigned short*)AllocateFromHeap(1, count * 2);
            for (unsigned int i = 0; i < count; i++)
            {
                unsigned int index;
                file->GetData(&index, 1, 4);
                indices[i] = (unsigned short)index;
            }
            buffer->vfunc_09(indices, count);
            FreeMemory(indices);
            break;
        }
        case 0x1000C:
            if (m_Field1C & 0x100)
            {
                unsigned int count = file->sub_0003AEF0();
                Writer* writer = buffer->vfunc_04();
                for (unsigned int i = 0; i < count; i++)
                {
                    Vector v;
                    file->GetData(&v, 3, 4);
                    writer->vfunc_18(v.x, v.y, v.z);
                    writer->vfunc_24();
                }
                buffer->vfunc_05(writer);
            }
            break;
        case 0x1000B:
            if (m_Field1C & 0x80)
            {
                unsigned int count = file->sub_0003AEF0();
                Writer* writer = buffer->vfunc_04();
                for (unsigned int i = 0; i < count; i++)
                {
                    unsigned int colour;
                    file->GetData(&colour, 1, 4);
                    writer->vfunc_17((colour >> 24) & 0xFF, (colour >> 16) & 0xFF, (colour >> 8) & 0xFF, colour & 0xFF);
                    writer->vfunc_24();
                }
                buffer->vfunc_05(writer);
            }
            break;
        case 0x1000D:
            if (m_Field1C & 0x80)
            {
                unsigned int count = file->sub_0003AEF0();
                MatrixPaletteList* palette = new MatrixPaletteList;
                palette->m_Matrices.sub_000160D0(count);
                for (unsigned int i = 0; i < count; i++)
                {
                    unsigned int matrix;
                    file->GetData(&matrix, 1, 4);
                    palette->m_Matrices[i] = matrix;
                }
                sub_00253620(&skinned->m_Bones, bones);
                sub_00253620(&skinned->m_Palette, palette);
            }
            break;
        case 0x10003:
            file->sub_0002FA50(&group->m_BoxMin);
            file->sub_0002FA50(&group->m_BoxMax);
            break;
        case 0x10004:
            file->sub_0002FA50(&group->m_Centre);
            group->m_Radius = file->sub_0002FA30();
            break;
        case 0x1001C:
            if (m_Field1C & 0x4000)
            {
                unsigned int count;
                file->GetData(&count, 1, 4);
                unsigned int set;
                file->GetData(&set, 1, 4);
                if (set < weightSets)
                {
                    Writer* writer = buffer->vfunc_04();
                    for (unsigned int i = 0; i < count; i++)
                    {
                        unsigned int value;
                        file->GetData(&value, 1, 4);
                        writer->vfunc_11(value, set);
                        writer->vfunc_24();
                    }
                    buffer->vfunc_05(writer);
                }
            }
            break;
        case 0x121204:
            sub_0025AC40(out, file, store);
            break;
        case 0x10023:
            if (m_Field1C & 0x100000)
            {
                unsigned int count;
                file->GetData(&count, 1, 4);
                Writer* writer = buffer->vfunc_04();
                for (unsigned int i = 0; i < count; i++)
                {
                    Vector v;
                    file->GetData(&v, 3, 4);
                    writer->vfunc_08(v.x, v.y, v.z);
                    writer->vfunc_24();
                }
                buffer->vfunc_05(writer);
            }
            break;
        case 0x10022:
            if (m_Field1C & 0x100000)
            {
                unsigned int count;
                file->GetData(&count, 1, 4);
                Writer* writer = buffer->vfunc_04();
                for (unsigned int i = 0; i < count; i++)
                {
                    Vector v;
                    file->GetData(&v, 3, 4);
                    writer->vfunc_07(v.x, v.y, v.z);
                    writer->vfunc_24();
                }
                buffer->vfunc_05(writer);
            }
            break;
        }
        file->sub_00240820();
    }
    buffer->vfunc_06();
}

}
