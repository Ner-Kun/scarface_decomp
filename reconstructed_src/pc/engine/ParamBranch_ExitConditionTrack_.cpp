// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ParamBranch_ExitConditionTrack_.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::ParamBranch<ExitConditionTrack>::vfunc_02 (0x00643BB0, 34 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// fight::ParamBranch<ExitConditionTrack>::vfunc_02 (PC 0x00643BB0, 34 bytes)
//
// Fetches this branch's ExitConditionTrack through vtable slot 5 and, if there
// is one, forwards the second argument to it and returns its bool result.
// With no track the answer is false.

class ExitConditionTrack
{
public:
    // Meaning unknown: only seen here as a bool-returning member taking one int.
    bool sub_00644A30(int a1);
};

namespace fight { 
template <class T0> class ParamBranch
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();                 // returns 9 for ExitConditionTrack (matched sibling)
    virtual bool vfunc_02(int lookupArg, int trackArg);
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual T0* vfunc_05(int a1);           // slot 5 (call [eax+0x14]): yields a T0* or null
};
}

// lookupArg: only ever handed to vfunc_05, the call that produces the track.
// trackArg:  only ever handed to the track's sub_00644A30.
template <> bool fight::ParamBranch<ExitConditionTrack>::vfunc_02(int lookupArg, int trackArg)
{
    ExitConditionTrack* track = vfunc_05(lookupArg);
    if (!track) {
        return false;
    }
    return track->sub_00644A30(trackArg);
}

// ============================================================================
// [VERIFIED] fight::ParamBranch<ExitConditionTrack>::vfunc_03 (0x00643BE0, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::ParamBranch<ExitConditionTrack>::vfunc_02 (PC 0x00643BB0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamBranch<ExitConditionTrack>::vfunc_03 (PC 0x00643BE0, 34 bytes)

class ExitConditionTrack
{
public:
    bool sub_006449A0(int a1);
};

namespace fight { 
template <class T0> class ParamBranch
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

template <> bool fight::ParamBranch<ExitConditionTrack>::vfunc_03(int a1, int a2)
{
    ExitConditionTrack* track = vfunc_05(a1);
    if (!track) {
        return false;
    }
    return track->sub_006449A0(a2);
}

// ============================================================================
// [VERIFIED] fight::ParamBranch<ExitConditionTrack>::vfunc_04 (0x00643C10, 45 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// fight::ParamBranch<ExitConditionTrack>::vfunc_04 (PC 0x00643C10, 45 bytes)
//
// Asks vtable slot 5 for this branch's ExitConditionTrack. If there is one,
// the branch's own +0x04 field and the caller's second argument are forwarded
// to the track and its bool result is returned. With no track the answer is
// false.
//
// Same shape as the matched siblings vfunc_02 / vfunc_03, except that this one
// also hands the track the branch's +0x04 field.

class ExitConditionTrack
{
public:
    // Meaning unknown: only seen here as a bool-returning member taking two ints.
    //   a1       - stand-in: receives the calling branch's +0x04 field (purpose unknown)
    //   trackArg - named after the caller's second argument, which is passed straight through
    bool sub_00644AA0(int a1, int trackArg);
};

namespace fight { 
template <class T0> class ParamBranch
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();                 // returns 9 for ExitConditionTrack (matched sibling)
    virtual bool vfunc_02(int lookupArg, int trackArg);   // matched sibling: track->sub_00644A30(trackArg)
    virtual bool vfunc_03(int lookupArg, int trackArg);   // matched sibling: track->sub_006449A0(trackArg)
    virtual bool vfunc_04(int lookupArg, int trackArg);
    // Slot 5 (call [eax+0x14]): yields a T0* or null.
    // lookupArg: named after the only value the callers ever pass it (their first argument).
    virtual T0* vfunc_05(int lookupArg);

    // +0x04. Stand-in kept: the only use seen is being passed as the first
    // argument of ExitConditionTrack::sub_00644AA0, which does not show what it is for.
    int m_Field04;
};
}

// lookupArg: only ever handed to vfunc_05, the call that produces the track.
// trackArg:  only ever handed to the track's sub_00644AA0.
template <> bool fight::ParamBranch<ExitConditionTrack>::vfunc_04(int lookupArg, int trackArg)
{
    ExitConditionTrack* track = vfunc_05(lookupArg);
    if (track) {
        // Local copy of the +0x04 field; stand-in name kept because its purpose is unknown.
        int field04 = m_Field04;
        return track->sub_00644AA0(field04, trackArg);
    }
    return false;   // no track for this lookup
}

// ============================================================================
// [VERIFIED] fight::ParamBranch<ExitConditionTrack>::vfunc_01 (0x006E3F00, 6 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: fight::ParamBranch<ExitConditionTrack>: Always returns 9.
// ============================================================================
// Same machine code as fight::ParamBranch<ExitConditionTrack>::vfunc_01 (Proto 0x000D6C80), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamBranch<ExitConditionTrack>::vfunc_01 (Proto 0x006E3F00, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExitConditionTrack;

namespace fight { 
template <class T0> class ParamBranch
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};
}

template <> int fight::ParamBranch<ExitConditionTrack>::vfunc_01()
{
    return 9;
}

