// verify: python portal/verify.py reports/to_submit/pc_00599A60.cpp --va 0x00599A60 --bin pc --match 'vfunc_06@?$ParamEnum@VSoundPlayTrack@@@fight@@|vfunc_06@?$ParamEnum@VSoundPlayTrack@@@fight@|vfunc_06@?$ParamEnum@USoundPlayTrack@@@fight@'
// bin: pc
// va: 0x00599A60
// what: Invokes the SoundPlayTrack member-function pointer at +0x0C on the given track.
// how: twin
// unit: byte twin of xb 0x000E9F80 (fight::ParamEnum<SoundPlayTrack>::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class SoundPlayTrack {};

namespace fight {

template<class T>
class ParamEnum
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06(T* target);
    char m_pad04[0x8];
    int (T::*m_Getter)(); // +0x0C
};

template<class T>
int ParamEnum<T>::vfunc_06(T* target)
{
    return (target->*m_Getter)();
}

template class ParamEnum<SoundPlayTrack>;

}
