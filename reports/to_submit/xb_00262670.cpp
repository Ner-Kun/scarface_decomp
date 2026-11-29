// verify: python portal/verify.py reports/to_submit/xb_00262670.cpp --va 0x00262670 --bin xb --match 'sub_00262670'
// bin: xb
// va: 0x00262670
// what: Reads an image from a stream with the handler for its file name, through an image builder, and returns it (0 if no handler).
// unit: U7 (ImageBuilder, TextureBuilder)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

class Image;
class Texture;

class ImageHandler
{
public:
    class Builder
    {
    public:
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
    ImageBuilder(int format)
        : Builder(0, format)
    {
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
    ImageHandler* sub_002622D0(void* stream);
    ImageHandler* sub_00262320(const char* name);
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

Image* Class_002622D0::sub_00262670(void* stream, const char* name)
{
    ImageHandler* handler = sub_00262320(name);
    if (!handler)
        return 0;
    ImageBuilder builder(m_Format);
    handler->vfunc_10(stream, &builder);
    return (Image*)builder.m_Object;
}

}
