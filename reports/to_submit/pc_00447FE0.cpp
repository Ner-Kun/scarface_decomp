// verify: python portal/verify.py reports/to_submit/pc_00447FE0.cpp --va 0x00447FE0 --bin pc --match 'vfunc_04@ControllerInputPointXBox@core@@|vfunc_04@ControllerInputPointXBox@core@'
// bin: pc
// va: 0x00447FE0
// unit: byte twin of xb 0x0002E690 (core::ControllerInputPointXBox::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// core::ControllerInputPointXBox::vfunc_04 (0x0002E690, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class ControllerInputPointXBox
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    char m_pad04[0x20];
    int m_Field24; // +0x24
};

int ControllerInputPointXBox::vfunc_04()
{
    return m_Field24;
}

}
