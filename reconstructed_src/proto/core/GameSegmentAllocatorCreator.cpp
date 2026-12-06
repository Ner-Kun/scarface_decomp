// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, core/GameSegmentAllocatorCreator.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MemoryManager::GameSegmentAllocatorCreator::vfunc_00 (0x00024CE0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as MemoryManager::GameSegmentAllocatorCreator::vfunc_00 (0x00027110), which was matched first;
// its addresses and names were swapped for this function's.
// MemoryManager::GameSegmentAllocatorCreator::vfunc_00 (0x00024CE0, 8 bytes)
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

// ============================================================================
// [VERIFIED] MemoryManager::GameSegmentAllocatorCreator::vfunc_01 (0x00024CF0, 93 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Creates a game memory segment allocator inside the given heap and sets it up with the creator's settings.
// ============================================================================
// bin: proto
// va: 0x00024CF0
// what: Creates a game memory segment allocator inside the given heap and sets it up with the creator's settings.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_00429338[];
struct C_00024920 { int sub_00024920(); };
struct C_000249b0 { void sub_000249B0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { void sub_00024AD0(); };
extern "C" int __cdecl sub_002018F0(...);

extern "C" int __fastcall sub_00024CF0(char* value, int unused, int value2, int value3, int value4)
{
    int value5;
    int ptr;
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    int value6;
    int value7;
    int value8;
    int value9;
    int ptr7;
    int ptr8;
    int result;
    value5 = value3;
    ptr = (int)value;
    ptr2 = (int)&value3;
    ((C_00024ab0*)ptr2)->sub_00024AB0((unsigned int)value5);
    *(int*)DAT_00429338 = value5;
    ptr3 = (int)sub_002018F0((unsigned int)value5, (unsigned int)44);
    if (ptr3 != 0) {
        ptr4 = ptr3;
        ptr5 = (int)((C_00024920*)ptr4)->sub_00024920();
        ptr6 = ptr5;
    } else {
        ptr6 = 0;
    }
    value6 = value4;
    value7 = *(int*)((char*)ptr + 8);
    value8 = *(int*)((char*)ptr + 4);
    value9 = value2;
    ptr7 = ptr6;
    ((C_000249b0*)ptr7)->sub_000249B0((unsigned int)value9, (unsigned int)value8, (unsigned int)value7, (unsigned int)value6);
    ptr8 = (int)&value3;
    ((C_00024ad0*)ptr8)->sub_00024AD0();
    result = ptr6;
    return result;
}

