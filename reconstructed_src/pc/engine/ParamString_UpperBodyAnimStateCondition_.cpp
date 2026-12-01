// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ParamString_UpperBodyAnimStateCondition_.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::ParamString<UpperBodyAnimStateCondition>::vfunc_00 (0x0041EA80, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_00 (0x000653D0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamString<UpperBodyAnimStateCondition>::vfunc_00 (0x0041EA80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_00599430(void);

class UpperBodyAnimStateCondition;

namespace fight { 
template <class T0> class ParamString
{
public:
    virtual ParamString<UpperBodyAnimStateCondition>* vfunc_00(int a1);
};
}

template <> fight::ParamString<UpperBodyAnimStateCondition>* fight::ParamString<UpperBodyAnimStateCondition>::vfunc_00(int a1)
{
    sub_00599430();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] fight::ParamString<UpperBodyAnimStateCondition>::vfunc_05 (0x0041F170, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls the member function stored at +0x08 on the object it is given, with its second argument; false when none is stored.
// ============================================================================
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

// ============================================================================
// [VERIFIED] fight::ParamString<UpperBodyAnimStateCondition>::vfunc_02 (0x004E8AE0, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::ParamFloatConstRange<TimedFightTrack>::vfunc_02 (Proto 0x001A6230), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamString<UpperBodyAnimStateCondition>::vfunc_02 (Proto 0x004E8AE0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class UpperBodyAnimStateCondition;

namespace fight { 
template <class T0> class ParamString
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual bool vfunc_02(int a1, int a2);
};
}

template <> bool fight::ParamString<UpperBodyAnimStateCondition>::vfunc_02(int a1, int a2)
{
    return true;
}

// ============================================================================
// [VERIFIED] fight::ParamString<UpperBodyAnimStateCondition>::vfunc_01 (0x006E3C20, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::ParamString<TimedCharacterFightTrack>::vfunc_01 (0x00022A00), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamString<UpperBodyAnimStateCondition>::vfunc_01 (0x006E3C20, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class UpperBodyAnimStateCondition;

namespace fight { 
template <class T0> class ParamString
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};
}

template <> int fight::ParamString<UpperBodyAnimStateCondition>::vfunc_01()
{
    return 3;
}

