// verify: python portal/verify.py reports/to_submit/pc_0041F190.cpp --va 0x0041F190 --bin pc --match 'vfunc_07@?$ParamEnumConstList@VDirectionalGetHitCondition@@@fight@'
// bin: pc
// va: 0x0041F190
// what: Calls the member function stored at +0x10 on the object it is given, with its second argument; false when none is stored.
// how: twin
// unit: byte twin of xb 0x00186840 (xb_00186840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class DirectionalGetHitCondition
{
};

namespace fight {

template <class T> class ParamEnumConstList
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06();
    virtual bool vfunc_07(T* object, int value);
    char m_pad04[0x0C];
    bool (T::*m_Field10)(int value);  // +0x10
};

template <class T> bool ParamEnumConstList<T>::vfunc_07(T* object, int value)
{
    if (!m_Field10) {
        return false;
    }
    return (object->*m_Field10)(value);
}

template class ParamEnumConstList<DirectionalGetHitCondition>;

}
