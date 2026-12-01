// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TapeTrackLibrary.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TapeTrackLibrary::vfunc_00 (0x005F0BD0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// TapeTrackLibrary::vfunc_00 (0x005F0BD0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082B674[];

class TapeTrackLibrary
{
public:
    virtual void* vfunc_00();
};

void* TapeTrackLibrary::vfunc_00()
{
    return DAT_0082B674;
}

// ============================================================================
// [VERIFIED] TapeTrackLibrary::vfunc_01 (0x005F0BE0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// TapeTrackLibrary::vfunc_01 (0x005F0BE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005F0C00(void);
extern "C" void __cdecl sub_0043CE70(int);

class TapeTrackLibrary
{
public:
    virtual void vfunc_00();
    virtual TapeTrackLibrary* vfunc_01(int a1);
};

TapeTrackLibrary* TapeTrackLibrary::vfunc_01(int a1)
{
    sub_005F0C00();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] TapeTrackLibrary::vfunc_00 (0x005F0C20, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as TapeTrackLibrary::vfunc_00 (0x001D78D0), which was matched first;
// its addresses and names were swapped for this function's.
// TapeTrackLibrary::vfunc_00 (0x005F0C20, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class TapeTrackLibrary
{
public:
    virtual int vfunc_00();
};

int TapeTrackLibrary::vfunc_00()
{
    return *(short*)((char*)this - 0x8);
}

// ============================================================================
// [VERIFIED] TapeTrackLibrary::vfunc_03 (0x005F0C30, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as TapeTrackLibrary::vfunc_03 (Proto 0x0019F920), which was matched first;
// its addresses and names were swapped for this function's.
// TapeTrackLibrary::vfunc_03 (Proto 0x005F0C30, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class TapeTrackLibrary
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
};

int TapeTrackLibrary::vfunc_03()
{
    return *(int*)((char*)this - 0x30);
}

// ============================================================================
// [VERIFIED] TapeTrackLibrary::vfunc_01 (0x005F0D10, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as TapeTrackLibrary::vfunc_01 (0x001D7940), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005F0D10
// what: Returns the 32-bit element at the signed 16-bit index from the array pointer at -0x10.
// tool: Gemini 4 Neon

class TapeTrackLibrary
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(short index);
};

int TapeTrackLibrary::vfunc_01(short index)
{
    return (*(int**)((char*)this - 0x10))[index];
}

