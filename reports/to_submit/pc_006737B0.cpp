// verify: python portal/verify.py reports/to_submit/pc_006737B0.cpp --va 0x006737B0 --bin pc --match 'vfunc_14@Drawable@frontend@pure3d@@|vfunc_14@Drawable@frontend@pure3d@'
// bin: pc
// va: 0x006737B0
// unit: byte twin of xb 0x00248B20 (pure3d::frontend::Drawable::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Drawable::vfunc_14 (Proto 0x00205F20), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Drawable::vfunc_14 (Proto 0x00248B20, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d { namespace frontend {

class Drawable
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
    virtual int vfunc_14();
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

int Drawable::vfunc_14()
{
    m_Field20 = 0;
    m_Field24 = 0;
    return 0;
}

} }
