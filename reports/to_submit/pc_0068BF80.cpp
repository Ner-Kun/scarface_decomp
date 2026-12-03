// verify: python portal/verify.py reports/to_submit/pc_0068BF80.cpp --va 0x0068BF80 --bin pc --match '?SetImage@'
// bin: pc
// va: 0x0068BF80
// what: Sets the image's size (its virtual function 7) and copies width times height four-byte pixels into it (+0x20).
// tool: claude-fable-5-2

// pure3d::Image32::vfunc_08 (PC 0x0068BF80, 56 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void SetImage(int, int, unsigned char*)`). Member names are stand-ins read from this function's own instructions.

#include <string.h>

namespace pure3d {

class Image32
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int, int);
    virtual void SetImage(int width, int height, unsigned char* pixels);
    char m_pad04[0x1C];
    unsigned char* m_Field20; // +0x20  the pixels
};

void Image32::SetImage(int width, int height, unsigned char* pixels)
{
    vfunc_07(width, height);
    memcpy(m_Field20, pixels, width * height * 4);
}

}
