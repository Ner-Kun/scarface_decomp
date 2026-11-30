// verify: python portal/verify.py reports/to_submit/pc_00465110.cpp --va 0x00465110 --bin pc --match 'vfunc_14@TargaHandler@pure3d@@|vfunc_14@TargaHandler@pure3d@'
// bin: pc
// va: 0x00465110
// unit: byte twin of xb 0x0004A780 (pure3d::TargaHandler::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::TargaHandler::vfunc_14 (0x0004A780, 10 bytes)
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual bool vfunc_14(bool a1);
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

bool TargaHandler::vfunc_14(bool a1)
{
    m_Field0C = a1;
    return a1;
}

}
