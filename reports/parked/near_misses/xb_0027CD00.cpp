// PARKED 34/118 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: pure3d::BillboardObjectLoader::vfunc_06, makes a billboard object when the chunk id is 0x17006.
// Tried: Frame pointer on (#pragma optimize("y", off)): 34. Also without global optimisation ("gy": 10), favouring size ("ty": 34, it stops caching the file but uses fld1/pop ecx), an early return for the id test (34), the set-up as an inline member (34).
// Facts: Every instruction is the same apart from one register choice: this compile keeps the file argument in EBX across the calls (push ebx/pop ebx), while the game reads it again from [ebp+0x10] each time. The low byte score is only because of the shift. The vtable written into the new object is 0x3D7874.
// Instruction difference (game -, this file +), from portal/agent.py check and the disassembly:
//   @@ -2,5 +2,7 @@
//    mov ebp,esp
//   +push ebx
//   +mov ebx,[ebp+16]
//    push edi
//    mov edi,ecx
//   -mov ecx,[ebp+16]
//   +mov ecx,ebx
//    call X
//   @@ -18,3 +20,3 @@
//    call X
//   -mov[esi],ADDR
//   +mov[esi],0
//    mov[esi+80],0
//   @@ -25,6 +27,5 @@
//    mov eax,[ebp+20]
//   -mov ecx,[ebp+16]
//   +mov ecx,[edi+20]
//    push eax
//   -push ecx
//   -mov ecx,[edi+20]
//   +push ebx
//    push esi
//   @@ -41,2 +42,3 @@
//    pop edi
//   +pop ebx
//    pop ebp

// bin: xb
// va: 0x0027CD00
// what: Loads a billboard object when the chunk is one (id 0x17006): makes it (base set up, flag cleared, scale 1, 0 at +0x54), lets the loader's reader fill it, calls its virtual at +0x38, and hands back it and its id.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class EntityStore;

class ChunkFile
{
public:
    unsigned int sub_00240870(); // the current chunk's id
};

// What the loader makes: a drawable whose base is set up by sub_0025ADD0; +0x08 is its id.
class BillboardObject
{
public:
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14(); // +0x38, called once it is filled
    void sub_0025ADD0(int);
    int m_Field04;
    unsigned int uid; // +0x08
    char m_pad0C[0x44];
    bool m_Field50;  // +0x50
    float m_Field54; // +0x54
    float m_Field58; // +0x58
};

// Reads a billboard object's chunk into it.
class BillboardReader
{
public:
    void sub_0027C670(BillboardObject* object, ChunkFile* file, EntityStore* store);
};

extern "C" const char DAT_003D7874[]; // BillboardObject's vtable
extern "C" void* __cdecl sub_0023F760(unsigned int size);

namespace pure3d {

class BillboardObjectLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(BillboardObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    char m_pad04[0x10];
    BillboardReader* m_Field14; // +0x14
};

void BillboardObjectLoader::vfunc_06(BillboardObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    if (file->sub_00240870() == 0x17006)
    {
        BillboardObject* b = (BillboardObject*)sub_0023F760(92);
        if (b)
        {
            b->sub_0025ADD0(1);
            *(const void**)b = DAT_003D7874;
            b->m_Field50 = false;
            b->m_Field58 = 1.0f;
            b->m_Field54 = 0.0f;
        }
        else
        {
            b = 0;
        }
        m_Field14->sub_0027C670(b, file, store);
        b->vfunc_14();
        *object = b;
        *uid = b->uid;
    }
}

}
