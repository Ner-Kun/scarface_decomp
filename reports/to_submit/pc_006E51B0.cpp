// verify: python portal/verify.py reports/to_submit/pc_006E51B0.cpp --va 0x006E51B0 --bin pc --match 'vfunc_17@File@core@@|vfunc_17@File@core@'
// bin: pc
// va: 0x006E51B0
// unit: byte twin of xb 0x002AB380 (core::File::vfunc_17): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as core::File::vfunc_17 (Proto 0x0026DAE0), which was matched first;
// its addresses and names were swapped for this function's.
// core::File::vfunc_17 (Proto 0x002AB380, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class File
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
    virtual int vfunc_17();
    char m_pad04[0x160];
    int m_Field164; // +0x164
};

int File::vfunc_17()
{
    return m_Field164;
}

}
