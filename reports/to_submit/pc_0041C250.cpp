// verify: python portal/verify.py reports/to_submit/pc_0041C250.cpp --va 0x0041C250 --bin pc --match 'vfunc_06@?$ParamEnumConstList@VDirectionalGetHitCondition@@@fight@@|vfunc_06@?$ParamEnumConstList@VDirectionalGetHitCondition@@@fight@|vfunc_06@?$ParamEnumConstList@UDirectionalGetHitCondition@@@fight@'
// bin: pc
// va: 0x0041C250
// unit: byte twin of xb 0x000E8690 (fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_06 (Proto 0x000CB8F0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_06 (Proto 0x000E8690, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class DirectionalGetHitCondition;

namespace fight { 
template <class T0> class ParamEnumConstList
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06(int a1);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};
}

template <> int fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_06(int a1)
{
    return m_Field0C;
}
