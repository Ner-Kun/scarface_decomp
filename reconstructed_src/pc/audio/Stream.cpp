// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/Stream.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] Stream::vfunc_00 (0x00498920, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundSequenceLoader::vfunc_03 (0x00065190), which was matched first;
// its addresses and names were swapped for this function's.
// Stream::vfunc_00 (0x00498920, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073AAD4[];
extern "C" void __cdecl sub_0043CE70(int);

class Stream
{
public:
    virtual Stream* vfunc_00(int a1);
};

Stream* Stream::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_0073AAD4;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] om::Stream::vfunc_00 (0x004BBF60, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::BaseObject::vfunc_00 (0x00026BB0), which was matched first;
// its addresses and names were swapped for this function's.
// om::Stream::vfunc_00 (0x004BBF60, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073C2A8[];
extern "C" void __cdecl sub_0043CE70(int);

namespace om {

class Stream
{
public:
    virtual Stream* vfunc_00(int a1);
};

Stream* Stream::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_0073C2A8;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

