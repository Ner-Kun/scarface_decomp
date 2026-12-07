// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/AIConditionPerFrameCache.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIConditionPerFrameCache::vfunc_04 (0x00106620, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns the wrapped condition's result, working it out at most once per frame.
// ============================================================================
// bin: proto
// va: 0x00106620
// what: Returns the wrapped condition's result, working it out at most once per frame.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04();
};

extern "C" int DAT_0045A0EC;

extern "C" bool __fastcall sub_00106620(char* value, int unused)
{
    int ptr = DAT_0045A0EC;
    int value2 = *(int*)((char*)ptr + 0x2c);
    if (value2 != *(int*)((char*)(int)value + 0xc)) {
        ptr = ((VObject*)*(int*)((char*)(int)value + 8))->Unk_04();
        *(unsigned char*)((char*)(int)value + 0x10) = (unsigned char)ptr;
        *(int*)((char*)(int)value + 0xc) = value2;
    }
    return *(bool*)((char*)(int)value + 0x10);
}

