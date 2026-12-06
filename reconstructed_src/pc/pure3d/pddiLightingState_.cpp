// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/pddiLightingState_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::pddiStack<pure3d::pddiLightingState>::vfunc_00 (0x0065A890, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::pddiStack<math::Matrix>::vfunc_00 (PC 0x00659EF0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::pddiStack<pure3d::pddiLightingState>::vfunc_00 (PC 0x0065A890, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076865C[];
extern "C" void __cdecl sub_0043CE70(int);

namespace pure3d { class pddiLightingState; }

namespace pure3d { 
template <class T0> class pddiStack
{
public:
    virtual pddiStack<pure3d::pddiLightingState>* vfunc_00(int a1);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};
}

template <> pure3d::pddiStack<pure3d::pddiLightingState>* pure3d::pddiStack<pure3d::pddiLightingState>::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_0076865C;
    sub_0043CE70(m_Field0C);
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

