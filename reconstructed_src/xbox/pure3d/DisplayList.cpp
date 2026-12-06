// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/DisplayList.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DisplayList::vfunc_09 (0x0025D540, 49 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::DisplayList::vfunc_09 (Proto 0x00217870), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0025D540
// what: Calls two methods on each entry of the display list in turn.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
};

extern "C" int __fastcall sub_0025D540(char* value, int unused)
{
    int result = *(int*)((char*)(int)value + 0xc);
    int index = 0;
    if ((unsigned int)result > 0) {
        do {
            ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x18) + index * 4))->Unk_04();
            ((VObject2*)*(int*)((char*)*(int*)((char*)(int)value + 0x18) + index * 4))->Unk_05();
            result = *(int*)((char*)(int)value + 0xc);
            ++index;
        } while ((unsigned int)index < (unsigned int)result);
    }
    return result;
}

// ============================================================================
// [VERIFIED] pure3d::DisplayList::vfunc_03 (0x0025D730, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::DisplayList's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Branch::vfunc_03 (0x0023B160), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_0023F7A0(void* p);

namespace pure3d {

class DisplayList
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual DisplayList* vfunc_03(unsigned int flags);
    void sub_0025D610();
};

#pragma optimize("y", off)
DisplayList* DisplayList::vfunc_03(unsigned int flags)
{
    sub_0025D610();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}
#pragma optimize("", on)

}

