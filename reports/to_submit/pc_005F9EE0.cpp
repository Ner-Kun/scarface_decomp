// verify: python portal/verify.py reports/to_submit/pc_005F9EE0.cpp --va 0x005F9EE0 --bin pc --match 'vfunc_19@d3dTexture@pure3d@@|vfunc_19@d3dTexture@pure3d@'
// bin: pc
// va: 0x005F9EE0
// unit: byte twin of xb 0x001E0B20 (pure3d::d3dTexture::vfunc_19): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::d3dTexture::vfunc_19 (Proto 0x0025EC20), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dTexture::vfunc_19 (Proto 0x001E0B20, 7 bytes)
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
    virtual void vfunc_18();
    virtual int vfunc_19();
    char m_pad04[0xEC];
    int m_FieldF0; // +0xF0
};

int d3dTexture::vfunc_19()
{
    return m_FieldF0;
}

}
