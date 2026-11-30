// verify: python portal/verify.py reports/to_submit/pc_004DCDB0.cpp --va 0x004DCDB0 --bin pc --match 'vfunc_15@TargaHandler@pure3d@@|vfunc_15@TargaHandler@pure3d@'
// bin: pc
// va: 0x004DCDB0
// unit: byte twin of xb 0x0017EC80 (pure3d::TargaHandler::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::TargaHandler::vfunc_15 (Proto 0x0015E220), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TargaHandler::vfunc_15 (Proto 0x0017EC80, 4 bytes)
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
    virtual void vfunc_14();
    virtual bool vfunc_15();
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

bool TargaHandler::vfunc_15()
{
    return m_Field0C;
}

}
