// verify: python portal/verify.py reports/to_submit/pc_00655AA0.cpp --va 0x00655AA0 --bin pc --match 'vfunc_08@d3dTexture@pure3d@@|vfunc_08@d3dTexture@pure3d@'
// bin: pc
// va: 0x00655AA0
// unit: byte twin of xb 0x002BF820 (pure3d::d3dTexture::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::d3dTexture::vfunc_08 (Proto 0x00283490), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_08 (Proto 0x002BF820, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dTexture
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
    virtual int vfunc_08();
    char m_pad04[0xDC];
    int m_FieldE0; // +0xE0
};

int d3dTexture::vfunc_08()
{
    return m_FieldE0;
}

}
