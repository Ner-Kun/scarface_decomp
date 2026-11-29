// bin: xb
// va: 0x002625C0
// what: Opens an image file, reads it with the handler for its name through an image builder and names the image after the file.
// unit: U7 (ImageHandler::Builder, ImageBuilder, TextureBuilder, Class_002622D0)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760

namespace pure3d {

class Image
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05();
    virtual void SetName(const char* name);   // +0x18
};
class Texture
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05();
    virtual void SetName(const char* name);   // +0x18
};

} // namespace pure3d

namespace content {

class LoadStream
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    LoadStream(const char* fileName, int a, int b);   // 0x240390
    virtual void AddRef();
    virtual void Release();
    int sub_00075710();   // returns the field at +0x14 (an identical-code-folded getter)
    char m_pad04[0x40];
};

}

namespace pure3d {

class ImageHandler
{
public:
    class Builder
    {
    public:
        Builder() : m_Object(0), m_Field08(0), m_Field0C(0), m_Field10(0), m_Field14(0) {}
        virtual void vfunc_00() = 0;
        virtual void ProcessScanline32(unsigned int* line) = 0;
        virtual void ProcessScanline8(unsigned char* line) = 0;

        void* m_Object;              // +0x04: the image or texture being built
        int m_Field08;               // +0x08
        int m_Field0C;               // +0x0C
        int m_Field10;               // +0x10
        int m_Field14;               // +0x14
    };

    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09();
    virtual void vfunc_10(void* stream, Builder* builder);    // +0x28: reads the image into the builder
};

class ImageBuilder : public ImageHandler::Builder
{
public:
    ImageBuilder(int format) : m_Format(format) {}
    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);
    virtual void ProcessScanline8(unsigned char* line);

    int m_Format;                // +0x18
};

class Class_002622D0;

// Four values the owner keeps and every texture builder copies (first use: the owner's constructor 0x2629A0).
struct Struct_002629A0
{
    Struct_002629A0() : a(8), b(0), c(0), d(0) {}
    int a;
    int b;
    int c;
    int d;
};

class TextureBuilder : public ImageHandler::Builder
{
public:
    TextureBuilder(Texture* texture, int field1C) : m_Field18(0), m_Field1C(field1C), m_Format(0)
    {
        m_Object = texture;
    }
    TextureBuilder(const Struct_002629A0& desc, int format) : m_Field18(0), m_Field1C(0), m_Desc(desc), m_Format(format) {}
    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);
    virtual void ProcessScanline8(unsigned char* line);
    virtual void DirectCopy(unsigned char* data, int size);

    int m_Field18;               // +0x18
    int m_Field1C;               // +0x1C
    Struct_002629A0 m_Desc;      // +0x20
    int m_Format;                // +0x30
};

// The owner of the image handlers (0xA4 bytes; constructor 0x2629A0; no RTTI, so named by the first function seen using it).
class Class_002622D0
{
public:
    ImageHandler* sub_002622D0(const char* name);
    ImageHandler* sub_00262320(const char* name);
    Image* sub_002625C0(const char* fileName);
    Texture* sub_002626D0(const char* fileName);
    Image* sub_00262670(void* stream, const char* name);
    Texture* sub_002627A0(void* stream, int unused, const char* name);
    void sub_00262830(const char* fileName, Texture* texture, int field1C);
    void sub_002628D0(void* stream, Texture* texture, const char* name, int field1C);

    char m_pad00[0x8C];
    int m_Format;                // +0x8C
    int m_Field90;               // +0x90
    Struct_002629A0 m_Desc;      // +0x94
};

Image* Class_002622D0::sub_002625C0(const char* fileName)
{
    content::LoadStream* stream = new content::LoadStream(fileName, 0, 1);
    stream->AddRef();
    ImageHandler* handler = sub_002622D0(fileName);
    if (!handler)
    {
        stream->Release();
        return 0;
    }
    // Q115: with the one shared ImageBuilder this caller stays at 147/165 (the vtable store lands
    // after the zeros, the game's before them); kept parked under the shared definition by ruling.
    int format = m_Format;
    ImageBuilder builder(format);
    handler->vfunc_10(stream, &builder);
    Image* image = (Image*)builder.m_Object;
    if (image)
        image->SetName(fileName);
    stream->Release();
    return image;
}

}
