// verify: python portal/verify.py reports/to_submit/pc_00699450.cpp --va 0x00699450 --bin pc --match '?SetLineSpacing@'
// bin: pc
// va: 0x00699450
// what: Sets the font's line spacing (+0x1C); nothing below zero is kept.
// tool: claude-fable-5-2

// pure3d::ImageFont::vfunc_15 (PC 0x00699450, 18 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void SetLineSpacing(unsigned int)`). Member names are stand-ins read from this function's own instructions.
// Note: edx is not known here (left as 0).

namespace pure3d {

class ImageFont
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
    virtual void SetLineSpacing(unsigned int spacing);
    char m_pad04[0x18];
    unsigned int m_Field1C; // +0x1C
};

void ImageFont::SetLineSpacing(unsigned int spacing)
{
    m_Field1C = spacing > 0 ? spacing : 0;
}

}
