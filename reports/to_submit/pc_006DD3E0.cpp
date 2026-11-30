// verify: python portal/verify.py reports/to_submit/pc_006DD3E0.cpp --va 0x006DD3E0 --bin pc --match 'vfunc_14@ControllerInputPointXBox@core@@|vfunc_14@ControllerInputPointXBox@core@'
// bin: pc
// va: 0x006DD3E0
// unit: byte twin of xb 0x00248010 (core::ControllerInputPointXBox::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as core::ControllerInputPointXBox::vfunc_14 (Proto 0x002053C0), which was matched first;
// its addresses and names were swapped for this function's.
// core::ControllerInputPointXBox::vfunc_14 (Proto 0x00248010, 17 bytes)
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
    virtual int vfunc_14(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

int ControllerInputPointXBox::vfunc_14(int a1)
{
    m_Field18 = 0;
    m_Field1C = a1;
    return a1;
}

}
