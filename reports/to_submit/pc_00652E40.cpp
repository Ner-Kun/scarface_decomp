// verify: python portal/verify.py reports/to_submit/pc_00652E40.cpp --va 0x00652E40 --bin pc --match 'vfunc_08@XboxDrive@core@@|vfunc_08@XboxDrive@core@'
// bin: pc
// va: 0x00652E40
// unit: byte twin of xb 0x002BEBB0 (core::XboxDrive::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as core::XboxDrive::vfunc_08 (Proto 0x00282820), which was matched first;
// its addresses and names were swapped for this function's.
// core::XboxDrive::vfunc_08 (Proto 0x002BEBB0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class XboxDrive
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
    virtual int vfunc_08();
    char m_pad04[0x1DC];
    int m_Field1E0; // +0x1E0
};

int XboxDrive::vfunc_08()
{
    return m_Field1E0;
}

}
