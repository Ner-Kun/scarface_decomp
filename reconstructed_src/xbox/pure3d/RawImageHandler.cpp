// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/RawImageHandler.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::RawImageHandler::vfunc_07 (0x00262980, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TargaHandler::vfunc_07 (0x0004A760), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::RawImageHandler::vfunc_07 (0x00262980, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003D6210[];

namespace pure3d {

class RawImageHandler
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void* vfunc_07();
};

void* RawImageHandler::vfunc_07()
{
    return DAT_003D6210;
}

}

// ============================================================================
// [VERIFIED] pure3d::RawImageHandler::vfunc_09 (0x00298140, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Says whether the raw image handler reads a given format id (11 to 20, 24 and 26).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00298140.cpp --va 0x00298140 --bin xb --match 'vfunc_09@RawImageHandler'
// bin: xb
// va: 0x00298140
// what: Says whether the raw image handler reads a given format id (11 to 20, 24 and 26).
// unit: U24 (the per-format image handlers)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

class ImageHandler
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual bool vfunc_08(const char* fileName);
    virtual bool vfunc_09(int format);
};

class RawImageHandler : public ImageHandler
{
public:
    virtual bool vfunc_09(int format);
};

bool RawImageHandler::vfunc_09(int format)
{
    switch (format)
    {
    case 11: case 12: case 13: case 14: case 15:
    case 16: case 17: case 18: case 19: case 20:
    case 24:
    case 26:
        return true;
    }
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::RawImageHandler::vfunc_10 (0x00298180, 142 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Reads a raw Pure3D image ("P3DI" header, palette, pixels) from a stream into an image builder.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00298180.cpp --va 0x00298180 --bin xb --match 'vfunc_10@RawImageHandler'
// bin: xb
// va: 0x00298180
// what: Reads a raw Pure3D image ("P3DI" header, palette, pixels) from a stream into an image builder.
// unit: U24 (the per-format image handlers)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace content {
class LoadStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);   // reads count items of size bytes
};
}

namespace pure3d {

class ImageHandler
{
public:
    class Builder
    {
    public:
        virtual bool vfunc_00(int width, int height, int bpp, int origin, unsigned int* palette, int paletteSize);
        virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
        virtual void* vfunc_04();   // +0x10: where the image data goes
        virtual void* vfunc_05();   // +0x14: where the palette goes
        virtual void vfunc_06(); virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09();
        virtual void vfunc_10();    // +0x28: the image is complete
    };
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09();
    virtual void vfunc_10(content::LoadStream* stream, Builder* builder);
};

class RawImageHandler : public ImageHandler
{
public:
    // The raw image header ("P3DI", then the size, depth and the two block sizes).
    struct Struct_00298180
    {
        unsigned int m_Magic;
        int m_Field04;
        int m_Width;
        int m_Height;
        int m_Bpp;
        unsigned int m_PaletteSize;
        int m_DataSize;
    };
    virtual void vfunc_10(content::LoadStream* stream, Builder* builder);
};

void RawImageHandler::vfunc_10(content::LoadStream* stream, Builder* builder)
{
    Struct_00298180 header;
    stream->sub_00240570(&header, 7, 4, 1);
    if (header.m_Magic == 0x49443350)
    {
        builder->vfunc_00(header.m_Width, header.m_Height, header.m_Bpp, 0, 0, header.m_PaletteSize);
        if (header.m_PaletteSize > 0)
        {
            void* palette = builder->vfunc_05();
            if (palette)
                stream->sub_00240570(palette, header.m_PaletteSize, 1, 1);
        }
        void* data = builder->vfunc_04();
        if (data)
            stream->sub_00240570(data, header.m_DataSize, 1, 1);
        builder->vfunc_10();
    }
}

}

