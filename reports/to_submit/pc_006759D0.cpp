// verify: python portal/verify.py reports/to_submit/pc_006759D0.cpp --va 0x006759D0 --bin pc --match 'vfunc_16@Sprite@frontend@pure3d@@|vfunc_16@Sprite@frontend@pure3d@'
// bin: pc
// va: 0x006759D0
// unit: byte twin of xb 0x0024AF70 (pure3d::frontend::Sprite::vfunc_16): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Sprite::vfunc_16 (Proto 0x002086F0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Sprite::vfunc_16 (Proto 0x0024AF70, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field48
{
    void sub_006608C0();
};

namespace pure3d { namespace frontend {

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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    char m_pad04[0x44];
    Field48 m_Field48; // +0x48
    char m_pad49[0x41];
    unsigned char m_Field8A; // +0x8A
};

void Sprite::vfunc_16()
{
    m_Field48.sub_006608C0();
    m_Field8A &= 247;
}

} }
