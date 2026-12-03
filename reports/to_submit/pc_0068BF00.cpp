// verify: python portal/verify.py reports/to_submit/pc_0068BF00.cpp --va 0x0068BF00 --bin pc --match '?Clear@'
// bin: pc
// va: 0x0068BF00
// what: Fills the image's pixels (+0x20, width +0x0C times height +0x10 bytes) with one palette index.
// tool: claude-fable-5-2

// pure3d::Image8::vfunc_13 (PC 0x0068BF00, 49 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Clear(unsigned int)`). Member names are stand-ins read from this function's own instructions.
// Note: ebx is not known here (left as 0).

#include <string.h>

namespace pure3d {

class Image8
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void Clear(unsigned int colour);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    char m_pad14[0xC];
    unsigned char* m_Field20; // +0x20  the pixels
};

void Image8::Clear(unsigned int colour)
{
    memset(m_Field20, colour, m_Field10 * m_Field0C);
}

}
