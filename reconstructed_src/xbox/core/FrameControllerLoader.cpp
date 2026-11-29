// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/FrameControllerLoader.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::FrameControllerLoader::vfunc_06 (0x00273A20, 252 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a frame controller: reads its version, name and type, lets every sub-loader that accepts the type make the object, and hands back it and the name's id.
// ============================================================================
// bin: xb
// va: 0x00273A20
// what: Loads a frame controller: reads its version, name and type, lets every sub-loader that accepts the type make the object, and hands back it and the name's id.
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

// ============================================================================
// [VERIFIED] pure3d::FrameControllerLoader::vfunc_03 (0x00274960, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::FrameControllerLoader's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Branch::vfunc_03 (0x0023B160), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_0023F7A0(void* p);

namespace pure3d {

class FrameControllerLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual FrameControllerLoader* vfunc_03(unsigned int flags);
    void sub_00274750();
};

#pragma optimize("y", off)
FrameControllerLoader* FrameControllerLoader::vfunc_03(unsigned int flags)
{
    sub_00274750();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}
#pragma optimize("", on)

}

