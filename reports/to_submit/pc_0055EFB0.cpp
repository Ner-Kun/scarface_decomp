// verify: python portal/verify.py reports/to_submit/pc_0055EFB0.cpp --va 0x0055EFB0 --bin pc --match 'vfunc_19@MultiController@pure3d@@|vfunc_19@MultiController@pure3d@'
// bin: pc
// va: 0x0055EFB0
// unit: byte twin of xb 0x002722C0 (pure3d::MultiController::vfunc_19): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::MultiController::vfunc_19 (Proto 0x00242680), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::MultiController::vfunc_19 (Proto 0x002722C0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class MultiController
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
    char m_pad04[0x30];
    int m_Field34; // +0x34
};

int MultiController::vfunc_19()
{
    return m_Field34;
}

}
