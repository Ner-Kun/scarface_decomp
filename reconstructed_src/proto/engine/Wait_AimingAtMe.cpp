// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Wait_AimingAtMe.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_AimingAtMe::vfunc_00 (0x0011D430, 103 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AICommandWaits::Wait_AimingAtMe::vfunc_00 (Proto 0x0011D430, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01(int);
    void sub_00024AB0(int);
    void sub_00024AD0();
    int sub_00102C10(int, int);
    int sub_00102D50();
};

extern "C" int __cdecl sub_00025120(int);

namespace AICommandWaits {

class Wait_AimingAtMe
{
public:
    virtual void vfunc_00(int a1, int a2);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

void Wait_AimingAtMe::vfunc_00(int a1, int a2)
{
    int local_4, r_eax;

    ((Object*)(int)(&local_4))->sub_00024AB0(10);
    r_eax = sub_00025120(92);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_00102D50();
    } else {
        r_eax = 0;
    }
    m_Field0C = r_eax;
    r_eax = sub_00025120(16);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_00102C10(8, m_Field0C);
    } else {
        r_eax = 0;
    }
    m_Field10 = r_eax;
    ((Object*)r_eax)->vfunc_01(a2);
    ((Object*)(int)(&local_4))->sub_00024AD0();
}

}

// ============================================================================
// [VERIFIED] AICommandWaits::Wait_AimingAtMe::vfunc_02 (0x0011DAA0, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Releases the two objects the aiming-at-me wait holds and clears both pointers.
// ============================================================================
// bin: proto
// va: 0x0011DAA0
// what: Releases the two objects the aiming-at-me wait holds and clears both pointers.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00(int);
};
struct VObject2 {
    virtual void Unk_00(int);
};

struct C_00024b30 { void sub_00024B30(unsigned int); };
struct C_00024b50 { int sub_00024B50(); };

extern "C" void __fastcall sub_0011DAA0(char* value, int unused, int unused2, int unused3)
{
    int value2;
    ((C_00024b30*)(int)&value2)->sub_00024B30((unsigned int)10);
    int ptr = *(int*)((char*)(int)value + 0x10);
    if (ptr != 0) {
        ((VObject*)ptr)->Unk_00(1);
    }
    int ptr2 = *(int*)((char*)(int)value + 0xc);
    *(int*)((char*)(int)value + 0x10) = 0;
    if (ptr2 != 0) {
        ((VObject2*)(ptr2 + 4))->Unk_00(1);
    }
    int ptr3 = (int)&value2;
    *(int*)((char*)(int)value + 0xc) = 0;
    ((C_00024b50*)ptr3)->sub_00024B50();
    return;
}

