// bin: xb
// va: 0x00270CE0
// what: Loads a particle system from a file: its name, frame count, rotation and position, then its box, sphere, controller, fade value and emitters from the sub-chunks (each emitter given the handler for its kind), and hands it back with its name's id.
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
    unsigned int sub_00240870(); // the current chunk's id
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

class LoaderList
{
public:
    content::ObjectLoader* sub_00240F00(unsigned int chunk);  // the loader for a chunk id
};
extern "C" LoaderList* DAT_00492EC8;

namespace math {
class Matrix
{
public:
    void FillTranslate(const float* v);   // 0x243170
    float m[4][4];
};
}

namespace pure3d {

struct Quaternion
{
    void sub_00284950(math::Matrix* matrix) const;   // writes its rotation into matrix
    float x, y, z, w;
};

struct Vector
{
    float x, y, z;
};

class FrameController : public Entity
{
};

class ParticleController : public FrameController
{
public:
    ParticleController();   // 0x291E80
    char m_pad0C[0x44];
};

class Name
{
public:
    void sub_00242D20(const Name* other);   // copies it
    int m_Field00;
};

class ParticleEmitter
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16();
    virtual unsigned int vfunc_17();   // +0x44: its kind
    virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25();
    virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31(void* handler);   // +0x7C
};

// One entry of a system's list of emitters.
struct EmitterEntry
{
    ParticleEmitter* m_Emitter;
    int m_Field04;
    int m_Field08;
    int m_Field0C;
};

class ParticleSystem : public Entity
{
public:
    ParticleSystem(unsigned int count);   // 0x254920
    void sub_00254C90(ParticleController* controller);
    char m_pad0C[0x04];
    float m_BoxMin[3];        // +0x10
    float m_BoxMax[3];        // +0x1C
    float m_Centre[3];        // +0x28
    float m_Radius;           // +0x34
    unsigned char m_Flag0 : 1;   // +0x38
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    char m_pad39[0x03];
    float m_Field3C;          // +0x3C
    char m_pad40[0x04];
    EmitterEntry* m_Emitters; // +0x44
    char m_pad48[0x08];
    float m_Field50;          // +0x50
    int m_Field54;            // +0x54
    math::Matrix m_Matrix;    // +0x58
    ParticleController* m_Controller;   // +0x98
    int m_Field9C;            // +0x9C
};

class FrameControllerLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(FrameController** object, unsigned int* uid, ChunkFile* file, EntityStore* store);   // +0x18
};

class EmitterHandler
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual unsigned int vfunc_04();   // +0x10: the kind it handles
};

class ParticleEmitterLoader : public core::IRefCount
{
public:
    bool sub_00270AE0(unsigned int chunk);   // does it read this chunk?
    void sub_00270B20(EmitterEntry* entry, ChunkFile* file, EntityStore* store);
};

class ParticleSystemLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(ParticleSystem** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    char m_pad04[0x10];
    unsigned int m_HandlerCount;          // +0x14
    EmitterHandler* m_Handlers[8];        // +0x18
    ParticleEmitterLoader* m_Emitters;    // +0x38
};

void ParticleSystemLoader::vfunc_06(ParticleSystem** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    file->GetUInt();
    char name[256];
    file->GetString(name);
    int a54 = file->GetUInt();
    unsigned int frames = file->GetUInt();
    bool flag = file->GetUInt() != 0;
    Quaternion rotation;
    file->GetData(&rotation, 4, 4);
    Vector position;
    file->GetData(&position, 3, 4);
    unsigned int count = file->GetUInt();
    ParticleSystem* system = new ParticleSystem(count);
    system->vfunc_06(name);
    system->m_Field54 = a54;
    system->m_Field50 = (float)frames;
    system->m_Flag2 = flag;
    rotation.sub_00284950(&system->m_Matrix);
    system->m_Matrix.FillTranslate(&position.x);
    int emitter = 0;
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x10004:
            file->GetData(system->m_Centre, 3, 4);
            system->m_Radius = file->GetFloat();
            break;
        case 0x10003:
            file->GetData(system->m_BoxMin, 3, 4);
            file->GetData(system->m_BoxMax, 3, 4);
            break;
        case 0x121201:
        {
            FrameControllerLoader* loader = dynamic_cast<FrameControllerLoader*>(DAT_00492EC8->sub_00240F00(0x121201));
            loader->vfunc_00();
            FrameController* controller = 0;
            unsigned int controllerUid;
            loader->vfunc_06(&controller, &controllerUid, file, store);
            if (controller)
            {
                ParticleController* particles = dynamic_cast<ParticleController*>(controller);
                if (particles)
                {
                    system->sub_00254C90(particles);
                    loader->vfunc_01();
                    break;
                }
                if (controller)
                {
                    controller->vfunc_01();
                    controller = 0;
                }
            }
            loader->vfunc_01();
            break;
        }
        case 0x122000:
        {
            file->GetUInt();
            float value = file->GetFloat();
            float v;
            if (value >= 0.0f && value <= 1.0f)
                v = value;
            else if (value > 1.0f)
                v = 1.0f;
            else
                v = 0.0f;
            system->m_Field3C = v;
            break;
        }
        default:
            if (m_Emitters->sub_00270AE0(file->sub_00240870()) == true)
            {
                m_Emitters->sub_00270B20(&system->m_Emitters[emitter], file, store);
                ParticleEmitter* e = system->m_Emitters[emitter].m_Emitter;
                for (unsigned int i = 0; i < m_HandlerCount; i++)
                {
                    if (e->vfunc_17() == m_Handlers[i]->vfunc_04())
                    {
                        e->vfunc_31(m_Handlers[i]);
                        break;
                    }
                }
                emitter++;
            }
            break;
        }
        file->sub_00240820();
    }
    if (!system->m_Controller)
    {
        ParticleController* controller = new ParticleController;
        ((Name*)((char*)controller + 8))->sub_00242D20((Name*)((char*)system + 8));
        system->sub_00254C90(controller);
    }
    *object = system;
    *uid = sub_00244040(name, 0);
}

}
