// verify: python portal/verify.py reports/to_submit/pc_00675960.cpp --va 0x00675960 --bin pc --match 'vfunc_14@Pure3dObject@frontend@pure3d@@|vfunc_14@Pure3dObject@frontend@pure3d@'
// bin: pc
// va: 0x00675960
// unit: byte twin of xb 0x0024A530 (pure3d::frontend::Pure3dObject::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::frontend::Pure3dObject::vfunc_14 (Proto 0x00207CE0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::frontend::Pure3dObject::vfunc_14 (Proto 0x0024A530, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_006737C0(int);

namespace pure3d { namespace frontend {

class Pure3dObject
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
    char m_pad04[0x40];
    int m_Field44; // +0x44
};

void Pure3dObject::vfunc_14()
{
    sub_006737C0(m_Field44);
}

} }
