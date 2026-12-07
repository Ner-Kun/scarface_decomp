// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/Camera.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Camera::vfunc_30 (0x0028BF80, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::Camera::vfunc_28 (Proto 0x00247D10), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0028BF80
// what: Copies the camera's stored matrix into its view, marks it current, transforms it and counts the change.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_00243450 { void sub_00243450(); };

extern "C" int __fastcall sub_0028BF80(char* value, int unused)
{
    int ptr = (int)value + 76;
    memcpy((void*)ptr, (void*)((int)value + 140), (unsigned int)64);
    int ptr2 = ptr;
    *(unsigned char*)((char*)(int)value + 0xcc) = 1;
    ((C_00243450*)ptr2)->sub_00243450();
    int result = *(int*)((char*)(int)value + 0xd8) + 1;
    *(int*)((char*)(int)value + 0xd8) = result;
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::Camera::vfunc_03 (0x0028C1A0, 39 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::Camera's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Param::vfunc_03 (0x00239CE0), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" char DAT_003D8454[];
extern "C" void __cdecl sub_0023F7A0(void* p);

namespace pure3d {

class Camera
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Camera* vfunc_03(unsigned int flags);
    void sub_002A6940();
};

#pragma optimize("y", off)
Camera* Camera::vfunc_03(unsigned int flags)
{
    *(void**)this = DAT_003D8454;
    sub_002A6940();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}
#pragma optimize("", on)

}

