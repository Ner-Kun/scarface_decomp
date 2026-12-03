// verify: python portal/verify.py reports/to_submit/pc_0068BEB0.cpp --va 0x0068BEB0 --bin pc --match '?SetPalette@'
// bin: pc
// va: 0x0068BEB0
// what: Copies the given number of colours into the image's 256-colour palette (+0x28), clearing the palette first unless all 256 are given.
// tool: claude-fable-5-2

// pure3d::Image8::vfunc_18 (PC 0x0068BEB0, 44 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void SetPalette(unsigned int*, int)`). Member names are stand-ins read from this function's own instructions.
// Note: esi is not known here (left as 0).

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
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void SetPalette(unsigned int* colours, int count);
    char m_pad04[0x24];
    unsigned int m_Field28[256]; // +0x28  the palette
};

void Image8::SetPalette(unsigned int* colours, int count)
{
    if (count != 256) {
        memset(m_Field28, 0, sizeof(m_Field28));
    }
    memcpy(m_Field28, colours, count * 4);
}

}
