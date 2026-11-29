// verify: python portal/verify.py reports/to_submit/xb_002622D0.cpp --va 0x002622D0 --bin xb --match 'sub_002622D0'
// bin: xb
// va: 0x002622D0
// what: Finds the image handler for a file name (the first whose slot 8 accepts it), or 0.
// unit: U7 (ImageHandler, Class_002622D0)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

class ImageHandler
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual bool vfunc_08(const char* fileName);   // +0x20: 0x262200, the file name's extension is this handler's
    virtual bool vfunc_09(void* stream);           // +0x24: the stream holds this handler's format
};

// The owner of the image handlers (0xA4 bytes; constructor 0x2629A0; no RTTI, so named by the first function seen using it).
class Class_002622D0
{
public:
    ImageHandler* sub_002622D0(const char* fileName);
    ImageHandler* sub_00262320(void* stream);

    int m_Count;                     // +0x00
    ImageHandler* m_Handlers[32];    // +0x04
};

ImageHandler* Class_002622D0::sub_002622D0(const char* fileName)
{
    ImageHandler* handler = 0;
    for (int i = 0; i < m_Count; i++)
    {
        if (m_Handlers[i]->vfunc_08(fileName))
        {
            handler = m_Handlers[i];
            break;
        }
    }
    return handler;
}

}
