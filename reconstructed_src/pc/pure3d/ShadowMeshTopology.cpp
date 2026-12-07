// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ShadowMeshTopology.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ShadowMeshTopology::vfunc_03 (0x006806C0, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ShadowMeshVertices::vfunc_03 (PC 0x006805D0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ShadowMeshTopology::vfunc_03 (PC 0x006806C0, 58 bytes)
// Scalar deleting destructor: frees the two owned buffers, restores the base vtable,
// and frees the object itself when bit 0 of the flags is set.

extern "C" char DAT_0073523C[];
extern "C" char DAT_00769CD0[];
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d {

class ShadowMeshTopology
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ShadowMeshTopology* vfunc_03(int deleteFlags);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

ShadowMeshTopology* ShadowMeshTopology::vfunc_03(int deleteFlags)
{
    *(int*)this = (int)DAT_00769CD0;
    sub_0043CE70(m_Field10);
    sub_0043CE70(m_Field14);
    *(int*)this = (int)DAT_0073523C;
    if (deleteFlags & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

