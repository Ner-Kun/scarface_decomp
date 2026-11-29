// verify: python portal/verify.py reports/to_submit/xb_002625C0.cpp --va 0x002625C0 --bin xb --match 'sub_002625C0'
// bin: xb
// va: 0x002625C0
// what: Opens an image file, reads it with the handler for its name through an image builder and names the image after the file.
// unit: U7 (ImageBuilder, TextureBuilder, Class_002622D0)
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
    // The builder a handler reads into: no data of its own (its derived classes keep theirs).
    class Builder
    {
    public:
        virtual void vfunc_00() = 0;
        virtual void ProcessScanline32(unsigned int* line) = 0;
        virtual void ProcessScanline8(unsigned char* line) = 0;
    };

    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09();
    virtual void vfunc_10(void* stream, Builder* builder);    // +0x28: reads the image into the builder
};

class ImageBuilder : public ImageHandler::Builder
{
public:
    ImageBuilder(int format)
        : m_Image(0), m_Palette(0), m_Cursor(0), m_Line(0), m_Pitch(0), m_Format(format)
    {
    }
    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);
    virtual void ProcessScanline8(unsigned char* line);

    Image* m_Image;              // +0x04
    unsigned int* m_Palette;     // +0x08
    char* m_Cursor;              // +0x0C
    int m_Line;                  // +0x10
    int m_Pitch;                 // +0x14
    int m_Format;                // +0x18
};

class TextureBuilder : public ImageHandler::Builder
{
public:
    TextureBuilder(Texture* texture, int field1C)
        : m_Palette(0), m_PixelFormat(0), m_Pitch(0), m_Bits(0), m_Line(0), m_Field1C(field1C),
          m_Field20(8), m_Field24(0), m_Field28(0), m_Field2C(0), m_Format(0)
    {
        m_Texture = texture;
    }
    TextureBuilder(int field20, int field24, int field28, int field2C, int format)
        : m_Texture(0), m_Palette(0), m_PixelFormat(0), m_Pitch(0), m_Bits(0), m_Line(0), m_Field1C(0),
          m_Field20(field20), m_Field24(field24), m_Field28(field28), m_Field2C(field2C), m_Format(format)
    {
    }
    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);
    virtual void ProcessScanline8(unsigned char* line);
    virtual void DirectCopy(unsigned char* data, int size);

    Texture* m_Texture;          // +0x04
    unsigned int* m_Palette;     // +0x08
    void* m_PixelFormat;         // +0x0C
    int m_Pitch;                 // +0x10
    char* m_Bits;                // +0x14
    int m_Line;                  // +0x18
    int m_Field1C;               // +0x1C
    // +0x20..+0x2C: the four values the owner keeps at +0x94..+0xA0 (default 8, 0, 0, 0)
    int m_Field20;               // +0x20
    int m_Field24;               // +0x24
    int m_Field28;               // +0x28
    int m_Field2C;               // +0x2C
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
    int m_Field94;               // +0x94  the four values each texture builder copies (8, 0, 0, 0)
    int m_Field98;               // +0x98
    int m_Field9C;               // +0x9C
    int m_FieldA0;               // +0xA0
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
    int format = m_Format;
    ImageBuilder builder(format);
    handler->vfunc_10(stream, &builder);
    Image* image = builder.m_Image;
    if (image)
        image->SetName(fileName);
    stream->Release();
    return image;
}

}
