// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Display_List.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 4 functions matched (25.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] renderer::Display_List::vfunc_07 (0x000436F0, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as renderer::Display_List::vfunc_07 (Proto 0x0003E2A0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x000436F0
// what: Calls a per-entry method on every 16-byte entry of the display list, passing the two given values.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual int Unk_08(int, int, int, int);
};

extern "C" void __fastcall sub_000436F0(char* value, int unused, int obj, int value2, int value3)
{
    int value4 = (*(int*)((char*)obj + 0x48) - *(int*)((char*)obj + 0x44)) >> 4;
    int index = 0;
    if ((unsigned int)value4 > 0) {
        do {
            ((VObject*)(int)value)->Unk_08(obj, index, value2, value3);
            ++index;
        } while ((unsigned int)index < (unsigned int)value4);
    }
    return;
}

