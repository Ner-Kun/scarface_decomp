// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/Matrix_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::pddiStack<math::Matrix>::vfunc_00 (0x00659EF0, 43 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::pddiStack<math::Matrix>::vfunc_00 (PC 0x00659EF0, 43 bytes)
// Vtable slot 0: the compiler-style scalar deleting destructor of pddiStack<math::Matrix>.
// The body is the destructor (restore own vtable, free the owned allocation), followed by
// "if (flags & 1) delete this" and "return this".

// Address of this class's vtable: it is the value stored into the object's first dword.
// Keeps its DAT_ name because that name is how its address is checked.
extern "C" char DAT_007683F4[];

// Known name given by the task (was sub_0043CE70): the global deallocation function.
extern "C" void __cdecl OperatorDelete(int);

namespace math { class Matrix; }

namespace pure3d { 
template <class T0> class pddiStack
{
public:
    // deleteFlags: bit 0 is tested to decide whether the object's own memory is freed.
    virtual pddiStack<math::Matrix>* vfunc_00(int deleteFlags);
    char m_pad04[0x8];
    // +0x0C: passed straight to OperatorDelete during destruction, so it is a heap block
    // owned by this object. What it stores is not visible in this function.
    void* m_ownedAllocation; // +0x0C
};
}

template <> pure3d::pddiStack<math::Matrix>* pure3d::pddiStack<math::Matrix>::vfunc_00(int deleteFlags)
{
    // Destructor part: put this class's vtable back into the hidden vptr at offset 0.
    // The vptr is the compiler's implicit member, so it has no name to write through.
    *(int*)this = (int)DAT_007683F4;

    // Release the allocation the object owns.
    OperatorDelete((int)m_ownedAllocation);

    // Deleting part: free the object itself only when the caller asked for it (bit 0).
    if (deleteFlags & 1) {
        OperatorDelete((int)this);
    }
    return this;
}

