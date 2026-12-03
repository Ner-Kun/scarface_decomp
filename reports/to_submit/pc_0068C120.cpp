// verify: python portal/verify.py reports/to_submit/pc_0068C120.cpp --va 0x0068C120 --bin pc --match '?Clear@'
// bin: pc
// va: 0x0068C120
// what: Clears the colour, depth and/or stencil buffers chosen by the mask, using the stored clear values.
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::Image32::Clear (PC 0x0068C120, 46 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Clear(unsigned int)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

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
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual int Clear(int a1);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    char m_pad14[0xC];
    int m_Field20; // +0x20
};

int Image32::Clear(int a1)
{
    int r_eax, r_edx, r_esi, t1;

    r_eax = m_Field20;
    r_esi = m_Field10;
    r_esi *= m_Field0C;
    r_edx = 0;
    if (r_esi > 0) {
        r_esi = a1;
        do {
            *(int*)r_eax = r_esi;
            t1 = m_Field10 * m_Field0C;
            r_edx += 1;
            r_eax += 4;
        } while (r_edx < t1);
    }
    return r_eax;
}

}
