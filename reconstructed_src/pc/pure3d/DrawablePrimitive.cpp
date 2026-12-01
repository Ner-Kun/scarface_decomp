// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/DrawablePrimitive.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DrawablePrimitive::vfunc_03 (0x00685FC0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LOSManager::LOSManagerFlowClient::vfunc_00 (0x000179C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::DrawablePrimitive::vfunc_03 (0x00685FC0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00769F24[];
extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_0043D6E0(void);

namespace pure3d {

class DrawablePrimitive
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DrawablePrimitive* vfunc_03(int a1);
};

DrawablePrimitive* DrawablePrimitive::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_00769F24;
    sub_0043D6E0();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

