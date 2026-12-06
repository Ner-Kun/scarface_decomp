// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/PresentationManager.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PresentationManager::vfunc_00 (0x00230060, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: PresentationManager's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// PresentationManager::vfunc_00 (0x00230060, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0022FED0(void);
extern "C" void __cdecl sub_00027600(int);

class PresentationManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PresentationManager* vfunc_00(int a1);
};

PresentationManager* PresentationManager::vfunc_00(int a1)
{
    sub_0022FED0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] PresentationManager::vfunc_01 (0x00230400, 87 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as PresentationManager::vfunc_01 (Proto 0x001EEF90), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00230400
// what: Runs the presentation manager's base handling of an event and, for event 64, returns 2 or 4 depending on its current state.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00230080 { void sub_00230080(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall sub_00230400(char* value, int unused, int value2, int value3)
{
    int value4;
    int value5;
    int result;
    ((C_00230080*)(int)value)->sub_00230080((unsigned int)value2, (unsigned int)value3, (unsigned int)0);
    if (value3 == 64) {
        value4 = *(int*)((char*)(int)value + 0x44);
        if (value4 < 4) {
            if (*(int*)((char*)(int)value + 0x48) == 6 || *(int*)((char*)(int)value + 0xc) == 6) {
                value5 = *(int*)((char*)*(int*)((char*)(int)value + value4 * 4 + 76) + 4);
                if (value5 == 4) {
                    result = 4;
                    return result;
                }
                if (value5 == 0) {
                    result = 4;
                    return result;
                }
            }
            return 2;
        }
    }
    result = 4;
    return result;
}

// ============================================================================
// [VERIFIED] PresentationManager::vfunc_02 (0x00230460, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PropAttachToObjectBehaviour::vfunc_01 (0x0008FAF0), which was matched first;
// its addresses and names were swapped for this function's.
// PresentationManager::vfunc_02 (0x00230460, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00230080(void);

class PresentationManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_02();
};

void PresentationManager::vfunc_02()
{
    sub_00230080();
}

// ============================================================================
// [VERIFIED] PresentationManager::vfunc_03 (0x00230470, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as PresentationManager::vfunc_03 (PC 0x004F4A20), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00230470.cpp --va 0x00230470 --bin pc --match 'vfunc_03@PresentationManager@'
// bin: pc
// va: 0x00230470
// what: Hands its two arguments and 3 to 0x230080 of the same object; returns 4.
// how: twin
// unit: byte twin of xb 0x00230470 (xb_00230470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class PresentationManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
    void sub_00230080(int a1, int a2, int a3);
};

int PresentationManager::vfunc_03(int a1, int a2)
{
    sub_00230080(a1, a2, 3);
    return 4;
}

