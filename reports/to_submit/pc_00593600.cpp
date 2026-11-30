// verify: python portal/verify.py reports/to_submit/pc_00593600.cpp --va 0x00593600 --bin pc --match 'vfunc_05@?$ParamEnumConstList@VDirectionalGetHitCondition@@@fight@@|vfunc_05@?$ParamEnumConstList@VDirectionalGetHitCondition@@@fight@|vfunc_05@?$ParamEnumConstList@UDirectionalGetHitCondition@@@fight@'
// bin: pc
// va: 0x00593600
// unit: byte twin of xb 0x000E86A0 (fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_05 (Proto 0x000D4FA0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_05 (Proto 0x000E86A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0072FC64[];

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
    virtual int vfunc_05(int a1, int a2);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};
}

template <> int fight::ParamEnumConstList<DirectionalGetHitCondition>::vfunc_05(int a1, int a2)
{
    if (a2 >= 0) {
        if (a2 >= m_Field0C) goto L_16;
        return *(int*)(m_Field08 + (a2 * 4));
    }
L_16:
    return (int)DAT_0072FC64;
}
