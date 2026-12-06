// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/Camera.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Camera::vfunc_28 (0x00247D10, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Copies the camera's stored matrix into its view, marks it current, transforms it and counts the change.
// ============================================================================
// bin: proto
// va: 0x00247D10
// what: Copies the camera's stored matrix into its view, marks it current, transforms it and counts the change.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00200960 { void sub_00200960(); };

extern "C" int __fastcall sub_00247D10(char* value, int unused)
{
    int ptr = (int)value + 76;
    memcpy((void*)ptr, (void*)((int)value + 140), (unsigned int)64);
    int ptr2 = ptr;
    *(unsigned char*)((char*)(int)value + 0xcc) = 1;
    ((C_00200960*)ptr2)->sub_00200960();
    int result = *(int*)((char*)(int)value + 0xd8) + 1;
    *(int*)((char*)(int)value + 0xd8) = result;
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::Camera::vfunc_03 (0x00247F30, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LOSManager::LOSManagerFlowClient::vfunc_00 (0x000179C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Camera::vfunc_03 (0x00247F30, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B15B4[];
extern "C" void __cdecl sub_001FCF60(int);
extern "C" void __cdecl sub_001F7E30(void);

namespace pure3d {

class Camera
{
public:
    virtual Camera* vfunc_03(int a1);
};

Camera* Camera::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003B15B4;
    sub_001F7E30();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

}

