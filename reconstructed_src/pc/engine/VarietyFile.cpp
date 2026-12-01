// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VarietyFile.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VarietyFile::vfunc_00 (0x004B99D0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VarietyFile::vfunc_00 (0x004B99D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0081D678[];

class VarietyFile
{
public:
    virtual void* vfunc_00();
};

void* VarietyFile::vfunc_00()
{
    return DAT_0081D678;
}

// ============================================================================
// [VERIFIED] VarietyFile::vfunc_04 (0x004B99F0, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as VarietyFile::vfunc_04 (0x00094D00), which was matched first;
// its addresses and names were swapped for this function's.
// VarietyFile::vfunc_04 (0x004B99F0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004444D0(int);
extern "C" void __cdecl sub_0047F070(int);

class VarietyFile
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    int sub_00673C00();
};

void VarietyFile::vfunc_04(int a1)
{
    sub_004444D0(a1);
    sub_0047F070(sub_00673C00());
}

// ============================================================================
// [VERIFIED] VarietyFile::vfunc_01 (0x004BA030, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VarietyFile::vfunc_01 (0x004BA030, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004B99E0(void);
extern "C" void __cdecl sub_0043CE70(int);

class VarietyFile
{
public:
    virtual void vfunc_00();
    virtual VarietyFile* vfunc_01(int a1);
};

VarietyFile* VarietyFile::vfunc_01(int a1)
{
    sub_004B99E0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

