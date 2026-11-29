// verify: python portal/verify.py reports/to_submit/xb_002625C0.cpp --va 0x002625C0 --bin xb --match 'sub_002625C0'
// bin: xb
// va: 0x002625C0
// what: Opens an image file, reads it with the handler for its name through an image builder and names the image after the file.
// unit: U7 (ImageBuilder, TextureBuilder)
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
        Builder() {}
        Builder(void* object, int format)
            : m_Object(object), m_Field08(0), m_Field0C(0), m_Field10(0), m_Field14(0), m_Format(format)
        {
        }
        virtual void vfunc_00() = 0;
        virtual void ProcessScanline32(unsigned int* line) = 0;
        virtual void ProcessScanline8(unsigned char* line) = 0;

        void* m_Object;              // +0x04: the image or texture being built
        int m_Field08;               // +0x08
        int m_Field0C;               // +0x0C
        int m_Field10;               // +0x10
        int m_Field14;               // +0x14
        int m_Format;                // +0x18
    };

    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09();
    virtual void vfunc_10(void* stream, Builder* builder);    // +0x28: reads the image into the builder
};

class ImageBuilder : public ImageHandler::Builder
{
public:
    // Here the builder's fields are set in the body, after the vtable store; 0x262670 needs them
    // set by the base's initialiser list instead (the same class, see the report).
    ImageBuilder(int format)
    {
        m_Format = format;
        m_Object = 0;
        m_Field08 = 0;
        m_Field0C = 0;
        m_Field10 = 0;
        m_Field14 = 0;
    }
    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);
    virtual void ProcessScanline8(unsigned char* line);
};

class TextureBuilder : public ImageHandler::Builder
{
public:
    TextureBuilder(Texture* texture, int field1C)
        : Builder(texture, 0), m_Field1C(field1C), m_Field20(8), m_Field24(0), m_Field28(0), m_Field2C(0), m_Field30(0)
    {
    }
    TextureBuilder(int field20, int field24, int field28, int field2C, int field30)
        : Builder(0, 0), m_Field1C(0), m_Field20(field20), m_Field24(field24), m_Field28(field28), m_Field2C(field2C), m_Field30(field30)
    {
    }
    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);
    virtual void ProcessScanline8(unsigned char* line);
    virtual void DirectCopy(unsigned char* data, int size);

    int m_Field1C;               // +0x1C
    int m_Field20;               // +0x20
    int m_Field24;               // +0x24
    int m_Field28;               // +0x28
    int m_Field2C;               // +0x2C
    int m_Field30;               // +0x30
};

// The owner of these functions has no RTTI of its own; it is named by the first function seen using it.
class Class_002622D0
{
public:
    ImageHandler* sub_002622D0(const char* name);
    ImageHandler* sub_00262320(const char* name);
    Image* sub_002625C0(const char* fileName);
    Image* sub_00262670(void* stream, const char* name);
    Texture* sub_002627A0(void* stream, int unused, const char* name);
    void sub_002628D0(void* stream, Texture* texture, const char* name, int field1C);

    char m_pad00[0x8C];
    int m_Format;                // +0x8C
    int m_Field90;               // +0x90
    int m_Field94;               // +0x94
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
    ImageBuilder builder(m_Format);
    handler->vfunc_10(stream, &builder);
    Image* image = (Image*)builder.m_Object;
    if (image)
        image->SetName(fileName);
    stream->Release();
    return image;
}

}
