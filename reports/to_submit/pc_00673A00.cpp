// verify: python portal/verify.py reports/to_submit/pc_00673A00.cpp --va 0x00673A00 --bin pc --match 'vfunc_07@Text@frontend@pure3d@@|vfunc_07@Text@frontend@pure3d@'
// bin: pc
// va: 0x00673A00
// unit: byte twin of xb 0x00249120 (pure3d::frontend::Text::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Text::vfunc_07 (Proto 0x00206410), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Text::vfunc_07 (Proto 0x00249120, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d { namespace frontend {

class Text
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int a1);
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
};

void Text::vfunc_07(int a1)
{
    vfunc_14();
}

} }
