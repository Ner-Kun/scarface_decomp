// verify: python portal/verify.py reports/to_submit/pc_00599A40.cpp --va 0x00599A40 --bin pc --match 'vfunc_05@?$ParamEnum@VSoundPlayTrack@@@fight@'
// bin: pc
// va: 0x00599A40
// what: Calls the member function stored at +0x08 on the object it is given, with its second argument.
// how: twin
// unit: byte twin of xb 0x00186820 (xb_00186820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class SoundPlayTrack
{
};

namespace fight {

template <class T> class ParamEnum
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(T* track, int value);
    int m_Field04;                    // +0x04
    void (T::*m_Field08)(int value);  // +0x08
};

template <class T> void ParamEnum<T>::vfunc_05(T* track, int value)
{
    (track->*m_Field08)(value);
}

template class ParamEnum<SoundPlayTrack>;

}
