// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/ShadowMeshVertices.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ShadowMeshVertices::vfunc_03 (0x006805D0, 58 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::ShadowMeshVertices::vfunc_03 (PC 0x006805D0, 58 bytes)
// Scalar deleting destructor (vtable slot 3):
//   1. runs the ShadowMeshVertices destructor body, which frees the two heap blocks
//      the object owns,
//   2. runs the base-class destructor, which here is only the vtable restore,
//   3. frees the object itself when bit 0 of the flags argument is set.

// Vtable addresses. The names are kept as they are because the address check relies on them.
extern "C" char DAT_0073523C[]; // base-class vtable (stored last, as a base destructor does)
extern "C" char DAT_00769CBC[]; // ShadowMeshVertices vtable (stored first, as this class's destructor does)

// Known name for sub_0043CE70: the global operator delete (free function, __cdecl, one argument).
extern "C" void __cdecl OperatorDelete(int);

namespace pure3d {

class ShadowMeshVertices
{
public:
    // Slots 0-2 are not used by this function, so their purpose is unknown: left as stand-ins.
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    // Slot 3: the scalar deleting destructor. deleteFlags bit 0 = also free the object's memory.
    virtual ShadowMeshVertices* vfunc_03(int deleteFlags);

    char m_pad04[0xC];
    // Two heap blocks owned by this object (both are released with OperatorDelete below).
    // What each one holds cannot be told from this function, so the stand-in names stay,
    // matching the Xbox version of the same class.
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

ShadowMeshVertices* ShadowMeshVertices::vfunc_03(int deleteFlags)
{
    // --- ShadowMeshVertices destructor body ---
    // The compiler-managed vtable pointer at offset 0 has no nameable member,
    // so it is written through `this` directly.
    *(int*)this = (int)DAT_00769CBC;
    OperatorDelete(m_Field10);
    OperatorDelete(m_Field14);

    // --- base-class destructor: only puts the base vtable back ---
    *(int*)this = (int)DAT_0073523C;

    // --- "deleting" part: free the object when the caller asked for it ---
    if (deleteFlags & 1) {
        OperatorDelete((int)this);
    }
    return this;
}

}

