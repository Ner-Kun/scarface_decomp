// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NISDeleteCharacterTrack.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISDeleteCharacterTrack::vfunc_08 (0x00598D80, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SpeedCondition::vfunc_08 (0x000DD280), which was matched first;
// its addresses and names were swapped for this function's.
// NISDeleteCharacterTrack::vfunc_08 (0x00598D80, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00827420;

class NISDeleteCharacterTrack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08(int a1);
};

int NISDeleteCharacterTrack::vfunc_08(int a1)
{
    return *(int*)(DAT_00827420 + (a1 * 4));
}

// ============================================================================
// [VERIFIED] NISDeleteCharacterTrack::vfunc_20 (0x00598E40, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00598E40.cpp --va 0x00598E40 --bin pc --match 'vfunc_20@NISDeleteCharacterTrack@@|vfunc_20@NISDeleteCharacterTrack@'
// bin: pc
// va: 0x00598E40
// unit: byte twin of xb 0x00185B30 (NISDeleteCharacterTrack::vfunc_20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as NISDeleteCharacterTrack::vfunc_20 (Proto 0x00163EA0), which was matched first;
// its addresses and names were swapped for this function's.
// NISDeleteCharacterTrack::vfunc_20 (Proto 0x00185B30, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0058E870(int);

class NISDeleteCharacterTrack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual int vfunc_20(int a1);
};

int NISDeleteCharacterTrack::vfunc_20(int a1)
{
    sub_0058E870((int)this + 20);
    return 0;
}

// ============================================================================
// [VERIFIED] NISDeleteCharacterTrack::vfunc_03 (0x005997C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISDeleteCharacterTrack::vfunc_03 (0x005997C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00598DE0(void);
extern "C" void __cdecl sub_006E9810(int);

class NISDeleteCharacterTrack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISDeleteCharacterTrack* vfunc_03(int a1);
};

NISDeleteCharacterTrack* NISDeleteCharacterTrack::vfunc_03(int a1)
{
    sub_00598DE0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

