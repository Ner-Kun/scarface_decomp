// verify: python portal/verify.py reports/to_submit/xb_002629A0.cpp --va 0x002629A0 --bin xb --match '??0Class_002622D0@pure3d@@QAE@XZ'
// bin: xb
// va: 0x002629A0
// what: Makes the image-handler owner: its defaults, an image converter, and the PNG, BMP, Targa, raw and DXTN handlers.
// unit: U7 (ImageHandler, Class_002622D0)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760

namespace core {
struct IRefCount
{
    virtual void AddRef();     // keeps a reference
    virtual void Release();    // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
};
class FileLoader : public LoadObject
{
public:
    FileLoader() : m_Field04(0) {}
    int m_Field04;               // +0x04
};
}

// The display (no type information here); slots 8 and 9 give two of its settings.
struct Display
{
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual int vfunc_08();      // +0x20
    virtual int vfunc_09();      // +0x24
};
extern "C" Display* DAT_00492EFC;

namespace pure3d {

class ImageConverter
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    ImageConverter();            // 0x298410
    virtual void vfunc_00();
};

class ImageHandler : public content::FileLoader
{
public:
    ImageHandler() : m_Field08(0), m_Field0C(false)
    {
        m_Field10 = DAT_00492EFC->vfunc_09();
        m_Field14 = DAT_00492EFC->vfunc_08();
    }
    int m_Field08;               // +0x08
    bool m_Field0C;              // +0x0C
    int m_Field10;               // +0x10
    int m_Field14;               // +0x14
};

class PNGHandler : public ImageHandler { public: PNGHandler() {} virtual void vfunc_10(); };
class BMPHandler : public ImageHandler { public: BMPHandler() {} virtual void vfunc_10(); };
class TargaHandler : public ImageHandler { public: TargaHandler() {} virtual void vfunc_10(); };
class RawImageHandler : public ImageHandler { public: RawImageHandler() {} virtual void vfunc_10(); };
class DXTNHandler : public ImageHandler { public: DXTNHandler() {} virtual void vfunc_10(); };

// The owner of the image handlers (0xA4 bytes; no RTTI, so named by the first function seen using it).
class Class_002622D0
{
public:
    Class_002622D0();
    void AddHandler(ImageHandler* handler)
    {
        handler->AddRef();
        m_Handlers[m_Count] = handler;
        m_Count++;
    }

    int m_Count;                     // +0x00
    ImageHandler* m_Handlers[32];    // +0x04
    ImageConverter* m_Converter;     // +0x84
    bool m_Field88;                  // +0x88
    bool m_Field89;                  // +0x89
    bool m_Field8A;                  // +0x8A
    int m_Format;                    // +0x8C
    int m_Field90;                   // +0x90
    int m_Field94;                   // +0x94  the four values each texture builder copies (8, 0, 0, 0)
    int m_Field98;                   // +0x98
    int m_Field9C;                   // +0x9C
    int m_FieldA0;                   // +0xA0
};

Class_002622D0::Class_002622D0()
    : m_Count(0), m_Field88(false), m_Field89(false), m_Field8A(false), m_Format(0x20),
      m_Field94(8), m_Field98(0), m_Field9C(0), m_FieldA0(0)
{
    m_Converter = new ImageConverter;
    AddHandler(new PNGHandler);
    AddHandler(new BMPHandler);
    AddHandler(new TargaHandler);
    AddHandler(new RawImageHandler);
    AddHandler(new DXTNHandler);
}

}
