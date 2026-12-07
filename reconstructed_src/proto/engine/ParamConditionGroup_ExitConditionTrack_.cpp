// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/ParamConditionGroup_ExitConditionTrack_.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::ParamConditionGroup<ExitConditionTrack>::vfunc_01 (0x000D6C90, 6 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: fight::ParamConditionGroup<ExitConditionTrack>: Always returns 10.
// ============================================================================
// fight::ParamConditionGroup<ExitConditionTrack>::vfunc_01 (Proto 0x000D6C90, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExitConditionTrack;

namespace fight { 
template <class T0> class ParamConditionGroup
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};
}

template <> int fight::ParamConditionGroup<ExitConditionTrack>::vfunc_01()
{
    return 10;
}

// ============================================================================
// [VERIFIED] fight::ParamConditionGroup<ExitConditionTrack>::vfunc_02 (0x001FC870, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as fight::ParamBranch<ExitConditionTrack>::vfunc_02 (PC 0x00643BB0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamConditionGroup<ExitConditionTrack>::vfunc_02 (PC 0x001FC870, 34 bytes)

class ExitConditionTrack
{
public:
    bool sub_001FC9A0(int a1);
};

namespace fight { 
template <class T0> class ParamConditionGroup
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    virtual bool vfunc_02(int a1, int a2);
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual T0* vfunc_05(int a1);
};
}

template <> bool fight::ParamConditionGroup<ExitConditionTrack>::vfunc_02(int a1, int a2)
{
    ExitConditionTrack* track = vfunc_05(a1);
    if (!track) {
        return false;
    }
    return track->sub_001FC9A0(a2);
}

// ============================================================================
// [VERIFIED] fight::ParamConditionGroup<ExitConditionTrack>::vfunc_03 (0x001FC8A0, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as fight::ParamBranch<ExitConditionTrack>::vfunc_02 (PC 0x00643BB0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamConditionGroup<ExitConditionTrack>::vfunc_03 (PC 0x001FC8A0, 34 bytes)

class ExitConditionTrack
{
public:
    bool sub_001FC9D0(int a1);
};

namespace fight { 
template <class T0> class ParamConditionGroup
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    virtual bool vfunc_03(int a1, int a2);
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual T0* vfunc_05(int a1);
};
}

template <> bool fight::ParamConditionGroup<ExitConditionTrack>::vfunc_03(int a1, int a2)
{
    ExitConditionTrack* track = vfunc_05(a1);
    if (!track) {
        return false;
    }
    return track->sub_001FC9D0(a2);
}

// ============================================================================
// [VERIFIED] fight::ParamConditionGroup<ExitConditionTrack>::vfunc_04 (0x001FC8D0, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as fight::ParamBranch<ExitConditionTrack>::vfunc_04 (PC 0x00643C10), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamConditionGroup<ExitConditionTrack>::vfunc_04 (PC 0x001FC8D0, 45 bytes)
//
// Fetches this branch's ExitConditionTrack through vtable slot 5 and, if there
// is one, forwards the branch's own +0x04 field together with the second
// argument to it and returns its bool result. With no track the answer is false.

class ExitConditionTrack
{
public:
    // Meaning unknown: only seen here as a bool-returning member taking two ints.
    bool sub_001FCC30(int a1, int a2);
};

namespace fight { 
template <class T0> class ParamConditionGroup
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();                 // returns 9 for ExitConditionTrack (matched sibling)
    virtual bool vfunc_02(int lookupArg, int trackArg);
    virtual bool vfunc_03(int lookupArg, int trackArg);
    virtual bool vfunc_04(int lookupArg, int trackArg);
    virtual T0* vfunc_05(int a1);           // slot 5 (call [eax+0x14]): yields a T0* or null

    int m_Field04; // +0x04
};
}

// lookupArg: only ever handed to vfunc_05, the call that produces the track.
// trackArg:  only ever handed to the track's sub_001FCC30.
template <> bool fight::ParamConditionGroup<ExitConditionTrack>::vfunc_04(int lookupArg, int trackArg)
{
    ExitConditionTrack* track = vfunc_05(lookupArg);
    if (track) {
        int field04 = m_Field04;
        return track->sub_001FCC30(field04, trackArg);
    }
    return false;
}

