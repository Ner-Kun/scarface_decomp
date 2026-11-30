// verify: python portal/verify.py reports/to_submit/pc_0068ADC0.cpp --va 0x0068ADC0 --bin pc --match 'vfunc_10@TextureBuilder@pure3d@@|vfunc_10@TextureBuilder@pure3d@'
// bin: pc
// va: 0x0068ADC0
// unit: byte twin of xb 0x00262190 (pure3d::TextureBuilder::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::TextureBuilder::vfunc_10 (Proto 0x0021B7E0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TextureBuilder::vfunc_10 (Proto 0x00262190, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual int vfunc_14(int);
};

namespace pure3d {

class TextureBuilder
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
    virtual int vfunc_10();
    int m_Field04; // +0x04
    char m_pad08[0x14];
    int m_Field1C; // +0x1C
};

int TextureBuilder::vfunc_10()
{
    int r_eax;

    r_eax = m_Field04;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 12);
        r_eax = ((Object*)r_eax)->vfunc_14(m_Field1C);
    }
    return r_eax;
}

}
