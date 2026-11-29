// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/StatePropDataLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::prop::StatePropDataLoader::vfunc_06 (0x0026ECB0, 2648 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a state prop's data: its name and the prop it belongs to, then its states (with flags, events, lists and parts) and its named values.
// ============================================================================
// bin: xb
// va: 0x0026ECB0
// what: Loads a state prop's data: its name and the prop it belongs to, then its states (with flags, events, lists and parts) and its named values.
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
    void sub_00029110(char* buffer); // reads a counted string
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

namespace pure3d { class CompositeDrawable; }
namespace ravenphysics { class CollisionObject; }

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
    int sub_001DE0E0();
};

extern "C" unsigned int __cdecl sub_0028E510(const char* name); // a name's id

// Called with every object a loader makes, when set.
typedef void (__cdecl *LoadedCallback)(int section, void* object);
extern "C" LoadedCallback DAT_004BC220;

namespace pure3d {

class Name
{
public:
    void sub_00242D70(const char* text); // sets it
    int m_Value;
};

// A name and the text it stands for, eight bytes.
struct NamePair
{
    Name name;
    char* value;                            // +0x04, owned
    void sub_0026E6A0(const char* text);    // frees the old value and keeps a copy of text
};

struct NameFlag
{
    Name name;
    bool flag;      // +0x04
};

struct NameSeven
{
    Name name;
    bool a;          // +0x04
    unsigned int b;  // +0x08
    bool c;          // +0x0C
    unsigned int d;  // +0x10
    unsigned int e;  // +0x14
    unsigned int f;  // +0x18
};

struct NameTwo
{
    Name name;
    unsigned int a;  // +0x04
    unsigned int b;  // +0x08
};

struct Part
{
    unsigned int v0;  // +0x00
    unsigned int v4;  // +0x04
    unsigned int v8;  // +0x08
    unsigned int vC;  // +0x0C
    unsigned int v10; // +0x10
    unsigned int v14; // +0x14
    Name n18;         // +0x18
    Name n1C;         // +0x1C
    Name n20;         // +0x20
    Name n24;         // +0x24
    unsigned int v28; // +0x28
    unsigned int v2C; // +0x2C
    unsigned int v30; // +0x30
    unsigned int v34; // +0x34
};

struct StateInfo
{
    bool flag;          // +0x00
    unsigned int a;     // +0x04
    unsigned int b;     // +0x08
};

class Counted
{
public:
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};

struct Found
{
    int m_Field00;
    int m_Field04;
    unsigned int m_Uid;      // +0x08
};

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);

namespace prop {

class StateData
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18
    StateData* sub_0026E700(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f);
    int m_Field04;
    int m_Field08;
    StateInfo* m_Info;      // +0x0C
    int m_Field10;
    NameFlag* m_Flags;      // +0x14
    int m_Field18;
    NameSeven* m_Events;    // +0x1C
    int m_Field20;
    NameTwo* m_ListA;       // +0x24
    int m_Field28;
    NameTwo* m_ListB;       // +0x2C
    int m_Field30;
    NamePair* m_Pairs;      // +0x34
    int m_Field38;
    Part* m_Parts;          // +0x3C
};

class StatePropData
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18
    StatePropData* sub_0026EC00(void* prop, void* found, unsigned int a, unsigned int b);
    int m_Field04;
    unsigned int m_Uid;      // +0x08
    int m_Field0C;
    int m_Field10;
    StateData** m_States;        // +0x14
    int m_Field18;
    int m_Field1C;
    NamePair* m_Values;      // +0x20
};


class StatePropDataLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(StatePropData** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void StatePropDataLoader::vfunc_06(StatePropData** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    unsigned int version = file->GetUInt();
    char name[256];
    file->GetString(name);
    char text[256];
    file->GetString(text);

    unsigned int key = sub_0028E510(text);
    Found* prop = (Found*)store->vfunc_04(content::LoadInventory::DynamicCaster<CompositeDrawable>(), key);
    if (!prop)
    {
        return;
    }
    unsigned int propUid = prop->m_Uid;
    void* found = store->vfunc_04(content::LoadInventory::DynamicCaster<ravenphysics::CollisionObject>(), propUid);
    unsigned int a = file->GetUInt();
    unsigned int b = 0;
    if (version >= 3)
    {
        b = file->GetUInt();
    }
    void* made = OperatorNew_Lib(0x2C);
    StatePropData* data = made ? ((StatePropData*)made)->sub_0026EC00(prop, found, a, b) : 0;
    data->vfunc_06(name);

    int states = 0;
    int values = 0;
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x8020008:
        {
            NamePair* v = &data->m_Values[values];
            file->sub_00029110(text);
            v->name.sub_00242D70(text);
            file->sub_00029110(text);
            v->sub_0026E6A0(text);
            values++;
        }
            break;
        case 0x8020001:
        case 0x8020007:
        case 0x8020009:
        case 0x802000E:
        {
            file->GetString(text);
            bool infoFlag = file->GetUInt() != 0;
            unsigned int infoA = file->GetUInt();
            unsigned int s3 = file->GetUInt();
            unsigned int s4 = file->GetUInt();
            unsigned int s1 = file->GetUInt();
            unsigned int s2 = file->GetUInt();
            unsigned int infoB = file->GetUInt();
            unsigned int s5 = 0;
            unsigned int s6 = 0;
            if (version >= 2)
            {
                file->GetUInt();
            }
            if (version >= 3)
            {
                s5 = file->GetUInt();
            }
            if (version >= 4)
            {
                s6 = file->GetUInt();
            }
            void* m = OperatorNew_Lib(0x44);
            StateData* state = m ? ((StateData*)m)->sub_0026E700(s1, s2, s3, s4, s5, s6) : 0;
            state->vfunc_06(text);
            state->m_Info->flag = infoFlag;
            state->m_Info->b = infoB;
            state->m_Info->a = infoA;

            int pairs = 0;
            int parts = 0;
            int listB = 0;
            int listA = 0;
            int events = 0;
            int flags = 0;
            while (file->sub_00240630())
            {
                switch (file->sub_00240670())
                {
                case 0x8020002:
                {
                    NameFlag* f = &state->m_Flags[flags];
                    file->GetString(text);
                    f->name.sub_00242D70(text);
                    f->flag = file->GetUInt() != 0;
                    flags++;
                }
                    break;
                case 0x8020003:
                {
                    NameSeven* e = &state->m_Events[events];
                    file->GetString(text);
                    e->name.sub_00242D70(text);
                    e->a = file->GetUInt() != 0;
                    e->b = file->GetUInt();
                    e->c = file->GetUInt() != 0;
                    e->d = file->GetUInt();
                    e->e = file->GetUInt();
                    e->f = file->GetUInt();
                    events++;
                }
                    break;
                case 0x8020004:
                {
                    NameTwo* l = &state->m_ListA[listA];
                    file->GetString(text);
                    l->name.sub_00242D70(text);
                    l->b = file->GetUInt();
                    l->a = file->GetUInt();
                    listA++;
                }
                    break;
                case 0x8020005:
                {
                    NameTwo* l = &state->m_ListB[listB];
                    file->GetString(text);
                    l->name.sub_00242D70(text);
                    l->a = file->GetUInt();
                    l->b = file->GetUInt();
                    listB++;
                }
                    break;
                case 0x802000B:
                {
                    Part* p = &state->m_Parts[parts];
                    file->GetString(text);
                    p->n24.sub_00242D70(text);
                    file->GetString(text);
                    p->n18.sub_00242D70(text);
                    p->v2C = file->GetUInt();
                    file->GetString(text);
                    p->n20.sub_00242D70(text);
                    p->v0 = file->GetUInt();
                    p->v4 = file->GetUInt();
                    p->v8 = file->GetUInt();
                    p->vC = file->GetUInt();
                    p->v10 = file->GetUInt();
                    p->v14 = file->GetUInt();
                    p->v28 = file->GetUInt();
                    file->GetString(text);
                    p->n1C.sub_00242D70(text);
                    p->v30 = file->GetUInt();
                    p->v34 = file->GetUInt();
                    parts++;
                }
                    break;
                case 0x8020008:
                {
                    NamePair* q = &state->m_Pairs[pairs];
                    file->GetString(text);
                    q->name.sub_00242D70(text);
                    file->GetString(text);
                    q->sub_0026E6A0(text);
                    pairs++;
                }
                    break;
                }
                file->sub_00240820();
            }
            StateData** slot = &data->m_States[states];
            ((Counted*)state)->vfunc_00();
            if (*slot)
            {
                ((Counted*)*slot)->vfunc_01();
            }
            *slot = state;
            states++;
        }
            break;
        }
        file->sub_00240820();
    }

    *object = data;
    *uid = data->m_Uid;
    if (DAT_004BC220)
    {
        DAT_004BC220(store->sub_001DE0E0(), data);
    }
}

}

}

