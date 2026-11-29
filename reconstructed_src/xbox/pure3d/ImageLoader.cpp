// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/ImageLoader.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageLoader::vfunc_06 (0x00263C60, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads an image from its chunk and hands back the new image and its id (nothing when it fails).
// ============================================================================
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

// ============================================================================
// [VERIFIED] pure3d::ImageLoader::vfunc_03 (0x00263CF0, 65 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::ImageLoader::vfunc_03 (0x00263CF0, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

struct Object
{
    void sub_00262260();
};

extern "C" char DAT_0039E22C[];
extern "C" char DAT_003D6404[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0023F7A0(int);

namespace pure3d {

class ImageLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ImageLoader* vfunc_03(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

ImageLoader* ImageLoader::vfunc_03(int a1)
{
    int t1;

    t1 = m_Field14;
    *(int*)this = (int)DAT_003D6404;
    if (m_Field14) {
        ((Object*)t1)->sub_00262260();
        sub_00027600(t1);
    }
    *(int*)this = (int)DAT_0039E22C;
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

}

