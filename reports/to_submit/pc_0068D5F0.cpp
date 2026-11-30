// verify: python portal/verify.py reports/to_submit/pc_0068D5F0.cpp --va 0x0068D5F0 --bin pc --match 'vfunc_09@Sprite@pure3d@@|vfunc_09@Sprite@pure3d@'
// bin: pc
// va: 0x0068D5F0
// unit: byte twin of xb 0x0026CF80 (pure3d::Sprite::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::Sprite::vfunc_09 (Proto 0x00020D30), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Sprite::vfunc_09 (Proto 0x0026CF80, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Sprite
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
    virtual int vfunc_09();
    char m_pad04[0x40];
    int m_Field44; // +0x44
};

int Sprite::vfunc_09()
{
    return m_Field44;
}

}
