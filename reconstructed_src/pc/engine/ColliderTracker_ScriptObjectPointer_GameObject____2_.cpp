// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ColliderTracker_ScriptObjectPointer_GameObject____2_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_00 (0x004AE2F0, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AE2F0.cpp --va 0x004AE2F0 --bin pc --match 'vfunc_00@?$ColliderTracker@V?$ScriptObjectPointer@PAVGameObject@@@@$01@@|vfunc_00@?$ColliderTracker@'
// bin: pc
// va: 0x004AE2F0
// unit: same source as xb 0x00089610 (ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_00 (Proto 0x0007F090), which was matched first;
// its addresses and names were swapped for this function's.

// ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_00 (Proto 0x00089610, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class ColliderTracker_ScriptObjectPointer_GameObject____2_
{
public:
    virtual int vfunc_00(int a1);
};

int ColliderTracker_ScriptObjectPointer_GameObject____2_::vfunc_00(int a1)
{
    return sub_00443A00(*(int*)((int)this + (a1 * 4) + 16));
}

// ============================================================================
// [VERIFIED] ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_01 (0x004AE310, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AE310.cpp --va 0x004AE310 --bin pc --match 'vfunc_01@?$ColliderTracker@V?$ScriptObjectPointer@PAVGameObject@@@@$01@@|vfunc_01@?$ColliderTracker@'
// bin: pc
// va: 0x004AE310
// unit: same source as xb 0x00089630 (ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ColliderTracker<ScriptObjectPointer<GameObject*>, 2>::vfunc_01 (0x00089630, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004BF5B0(int);
};

class ColliderTracker_ScriptObjectPointer_GameObject____2_
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
};

void ColliderTracker_ScriptObjectPointer_GameObject____2_::vfunc_01(int a1, int a2)
{
    ((Object*)(int)this + (a1 * 4) + 16)->sub_004BF5B0(a2);
}

