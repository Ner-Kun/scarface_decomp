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
