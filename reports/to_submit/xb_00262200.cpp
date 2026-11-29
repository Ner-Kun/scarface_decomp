// verify: python portal/verify.py reports/to_submit/xb_00262200.cpp --va 0x00262200 --bin xb --match 'vfunc_08@ImageHandler'
// bin: xb
// va: 0x00262200
// what: Says whether a file name ends with this image handler's extension (case ignored).
// unit: U7 (ImageHandler)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" int __cdecl _stricmp(const char* a, const char* b);   // 0x2FDD41
extern "C" unsigned int __cdecl strlen(const char* s);
#pragma intrinsic(strlen)

namespace pure3d {

class ImageHandler
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06();
    virtual const char* vfunc_07();                 // +0x1C: the handler's file extension
    virtual bool vfunc_08(const char* fileName);
};

bool ImageHandler::vfunc_08(const char* fileName)
{
    const char* extension = vfunc_07();
    unsigned int length = strlen(fileName);
    unsigned int extensionLength = strlen(extension);
    if (length < extensionLength)
        return false;
    if (_stricmp(extension, fileName + length - extensionLength) == 0)
        return true;
    return false;
}

}
