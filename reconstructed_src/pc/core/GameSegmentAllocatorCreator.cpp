// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/GameSegmentAllocatorCreator.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MemoryManager::GameSegmentAllocatorCreator::vfunc_00 (0x0043C940, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043C940.cpp --va 0x0043C940 --bin pc --match 'vfunc_00@GameSegmentAllocatorCreator@MemoryManager@@|vfunc_00@GameSegmentAllocatorCreator@MemoryManager@'
// bin: pc
// va: 0x0043C940
// unit: byte twin of xb 0x00027110 (MemoryManager::GameSegmentAllocatorCreator::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MemoryManager::GameSegmentAllocatorCreator::vfunc_00 (0x00027110, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace MemoryManager {

class GameSegmentAllocatorCreator
{
public:
    virtual int vfunc_00();
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

int GameSegmentAllocatorCreator::vfunc_00()
{
    return m_Field08 * m_Field04;
}

}

