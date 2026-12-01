// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/StatePropEngine.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 6 functions matched (16.67%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StatePropEngine::vfunc_00 (0x004AE210, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: StatePropEngine: calls a routine on the object 0x0C bytes before this interface (its owner).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004AE210.cpp --va 0x004AE210 --bin pc --match 'vfunc_00@StatePropEngine@@|vfunc_00@StatePropEngine@'
// bin: pc
// va: 0x004AE210
// what: StatePropEngine: calls a routine on the object 0x0C bytes before this interface (its owner).
// how: twin
// unit: byte twin of xb 0x000895D0 (StatePropEngine::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// StatePropEngine::vfunc_00 (0x000895D0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004AD6C0();
};

class StatePropEngine
{
public:
    virtual void vfunc_00();
};

void StatePropEngine::vfunc_00()
{
    ((Object*)(int)this + -12)->sub_004AD6C0();
}

