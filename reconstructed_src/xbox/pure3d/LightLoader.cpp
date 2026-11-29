// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/LightLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::LightLoader::vfunc_06 (0x0027EA40, 1260 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a light: reads its name, type and settings and the sub-chunks after them, then makes the light of that type (three kinds) and sets it up.
// ============================================================================
// bin: xb
// va: 0x0027EA40
// what: Loads a light: reads its name, type and settings and the sub-chunks after them, then makes the light of that type (three kinds) and sets it up.
// tool: Claude Opus 5.5 (from the bytes and the examiner's 2003 loader shape)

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
    bool sub_00240630();         // are there sub-chunks left?
    void sub_00240670();         // begin the next sub-chunk
    unsigned int sub_00240870(); // the current chunk's id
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
};

struct Vector
{
    float x;
    float y;
    float z;
};

// Four values read in the order first, second, fourth, third.
struct FourValues
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
};

class Light
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);           // +0x18
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(float x, float y, float z);  // +0x24
    virtual void vfunc_10(const Vector* v);            // +0x28
    void sub_0025FDA0(unsigned int value);
    void sub_0025FDE0(bool shadow);
    void sub_0025FE00(int mode);
    void sub_0025FFA0(const Vector* a, const Vector* b);
    void sub_0025FE40(float value);
    void sub_0025FE60(int option);
    void sub_002604D0(float x, float y, float z);
    void sub_00260760(unsigned int a, unsigned int b, unsigned int c);
    // The three kinds' constructors (each returns the light).
    Light* sub_00260600();
    Light* sub_002606B0();
    Light* sub_00260460();
    int m_Field04;
    int m_Field08;
    short m_Field0C;
    bool m_Field0E;   // +0x0E
    char m_pad0F[5];
    unsigned int m_Field14; // +0x14
};

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
extern "C" unsigned int __cdecl sub_00244040(const char* name, int a2); // a name's id

namespace pure3d {

class LightLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Light** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void LightLoader::vfunc_06(Light** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    int size = file->GetUChar();
    file->GetData(name, size, 1);
    name[size] = 0;
    *uid = sub_00244040(name, 0);

    file->GetUInt();
    unsigned int type = file->GetUInt();
    unsigned int value14 = file->GetUInt();
    unsigned int valueA = file->GetUInt();
    unsigned int valueB = file->GetUInt();
    unsigned int valueC = file->GetUInt();
    bool shadow = file->GetUInt() != 0;
    Light* light = 0;

    Vector direction;
    direction.x = 0.0f;
    direction.y = -1.0f;
    direction.z = 0.0f;
    Vector position;
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    int mode = 0;
    Vector first;
    first.x = 0.0f;
    first.y = 0.0f;
    first.z = 0.0f;
    Vector second;
    second.x = 0.0f;
    second.y = 0.0f;
    second.z = 0.0f;
    float value13007 = 0.0f;
    bool flag = false;
    int option = 0;
    FourValues four;

    while (file->sub_00240630())
    {
        file->sub_00240670();
        switch (file->sub_00240870())
        {
        case 0x13001:
            file->GetData(&direction, 3, 4);
            break;
        case 0x13002:
            file->GetData(&position, 3, 4);
            break;
        case 0x13003:
            four.a = file->GetUInt();
            four.b = file->GetUInt();
            four.d = file->GetUInt();
            four.c = file->GetUInt();
            break;
        case 0x13006:
            switch (file->GetUInt())
            {
            case 1:
                mode = 1;
                break;
            case 2:
                mode = 2;
                break;
            case 3:
                mode = 3;
                break;
            default:
                mode = 0;
                break;
            }
            file->GetData(&first, 3, 4);
            file->GetData(&second, 3, 4);
            while (file->sub_00240630())
            {
                file->sub_00240670();
                if (file->sub_00240870() == 0x13007)
                {
                    value13007 = file->GetFloat();
                }
                file->sub_00240820();
            }
            break;
        case 0x13004:
            flag = file->GetUInt() == 1;
            break;
        case 0x13008:
            switch (file->GetUInt())
            {
            case 1:
                option = 1;
                break;
            case 2:
                option = 2;
                break;
            default:
                option = 0;
                break;
            }
            break;
        }
        file->sub_00240820();
    }

    void* made;
    switch (type)
    {
    case 0:
    {
            made = OperatorNew_Lib(0x54);
            light = made ? ((Light*)made)->sub_00260600() : 0;
            light->vfunc_06(name);
            light->sub_0025FDA0(value14);
            light->m_Field14 = value14;
            light->vfunc_10(&position);
            light->sub_0025FDE0(shadow);
            light->sub_0025FE00(mode);
            light->sub_0025FFA0(&first, &second);
            light->sub_0025FE40(value13007);
            light->sub_0025FE60(option);
    }
        break;
    case 1:
    {
            made = OperatorNew_Lib(0x64);
            light = made ? ((Light*)made)->sub_002606B0() : 0;
            light->vfunc_06(name);
            light->sub_0025FDA0(value14);
            light->m_Field14 = value14;
            light->vfunc_09(position.x, position.y, position.z);
            light->sub_0025FDE0(shadow);
            light->sub_00260760(valueA, valueB, valueC);
            light->sub_0025FE00(mode);
            light->sub_0025FFA0(&first, &second);
            light->m_Field0E = flag;
            light->sub_0025FE40(value13007);
            light->sub_0025FE60(option);
    }
        break;
    case 2:
    {
            made = OperatorNew_Lib(0x60);
            light = made ? ((Light*)made)->sub_00260460() : 0;
            light->vfunc_06(name);
            light->sub_0025FDA0(value14);
            light->m_Field14 = value14;
            light->vfunc_10(&position);
            light->sub_002604D0(direction.x, direction.y, direction.z);
            light->sub_0025FDE0(shadow);
            light->sub_0025FE00(mode);
            light->sub_0025FFA0(&first, &second);
            light->m_Field0E = flag;
            light->sub_0025FE40(value13007);
            light->sub_0025FE60(option);
        break;
    }
        break;
    };
    *object = light;
}

}

