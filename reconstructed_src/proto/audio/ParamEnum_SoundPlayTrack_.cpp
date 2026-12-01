// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/ParamEnum_SoundPlayTrack_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::ParamEnum<SoundPlayTrack>::vfunc_05 (0x000D7940, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as fight::ParamEnum<SoundPlayTrack>::vfunc_05 (PC 0x00599A40), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_000D7940.cpp --va 0x000D7940 --bin pc --match 'vfunc_05@?$ParamEnum@VSoundPlayTrack@@@fight@'
// bin: pc
// va: 0x000D7940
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

// ============================================================================
// [VERIFIED] fight::ParamEnum<SoundPlayTrack>::vfunc_06 (0x001649A0, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::ParamEnum<SoundPlayTrack>::vfunc_06 (0x000E9F80), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x001649A0
// what: Invokes the SoundPlayTrack member-function pointer at +0x0C on the given track.
// tool: Gemini 4 Neon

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

