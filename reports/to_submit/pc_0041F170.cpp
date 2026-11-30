// verify: python portal/verify.py reports/to_submit/pc_0041F170.cpp --va 0x0041F170 --bin pc --match 'vfunc_05@?$ParamFloatConstRange@VTimedFightTrack@@@fight@'
// bin: pc
// va: 0x0041F170
// what: Calls the member function stored at +0x08 on the object it is given, with its second argument; false when none is stored.
// how: twin
// unit: byte twin of xb 0x00186860 (xb_00186860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class TimedFightTrack
{
};

namespace fight {

template <class T> class ParamFloatConstRange
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(T* object, int value);
    int m_Field04;                    // +0x04
    bool (T::*m_Field08)(int value);  // +0x08
};

template <class T> bool ParamFloatConstRange<T>::vfunc_05(T* object, int value)
{
    if (!m_Field08) {
        return false;
    }
    return (object->*m_Field08)(value);
}

template class ParamFloatConstRange<TimedFightTrack>;

}
