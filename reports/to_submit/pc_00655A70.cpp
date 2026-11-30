// verify: python portal/verify.py reports/to_submit/pc_00655A70.cpp --va 0x00655A70 --bin pc --match 'vfunc_04@d3dTexture@pure3d@@|vfunc_04@d3dTexture@pure3d@'
// bin: pc
// va: 0x00655A70
// unit: byte twin of xb 0x00299760 (pure3d::d3dTexture::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::d3dTexture::vfunc_04 (Proto 0x0007DDF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_04 (Proto 0x00299760, 7 bytes)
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
    virtual int vfunc_04();
    char m_pad04[0xCC];
    int m_FieldD0; // +0xD0
};

int d3dTexture::vfunc_04()
{
    return m_FieldD0;
}

}
