// verify: python portal/verify.py reports/to_submit/pc_005DC6A0.cpp --va 0x005DC6A0 --bin pc --match 'vfunc_12@TargaHandler@pure3d@@|vfunc_12@TargaHandler@pure3d@'
// bin: pc
// va: 0x005DC6A0
// unit: byte twin of xb 0x0003EB70 (pure3d::TargaHandler::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::TargaHandler::vfunc_12 (0x0003EB70, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class TargaHandler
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
    virtual int vfunc_12(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int TargaHandler::vfunc_12(int a1)
{
    m_Field08 = a1;
    return a1;
}

}
