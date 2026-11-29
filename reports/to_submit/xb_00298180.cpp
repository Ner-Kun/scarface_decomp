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
