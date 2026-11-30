// verify: python portal/verify.py reports/to_submit/pc_0041BA40.cpp --va 0x0041BA40 --bin pc --match 'vfunc_06@?$ParamName@VAnimation360Track@@@fight@@|vfunc_06@?$ParamName@VAnimation360Track@@@fight@|vfunc_06@?$ParamName@UAnimation360Track@@@fight@'
// bin: pc
// va: 0x0041BA40
// what: Invokes the Animation360Track member-function pointer at +0x08 on the given track.
// how: twin
// unit: byte twin of xb 0x00186E80 (fight::ParamName<Animation360Track>::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Animation360Track {};

namespace fight {

template<class T>
class ParamName
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06(T* target);
    char m_pad04[0x4];
    int (T::*m_Getter)(); // +0x08
};

template<class T>
int ParamName<T>::vfunc_06(T* target)
{
    return (target->*m_Getter)();
}

template class ParamName<Animation360Track>;

}
