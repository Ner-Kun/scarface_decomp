// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/NISVehicleAnimationAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISVehicleAnimationAction::vfunc_00 (0x00180320, 138 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Cutscene vehicle animation action: builds the vehicle's position matrix from its animation and offset and places the vehicle there.
// ============================================================================
// bin: xb
// va: 0x00180320
// what: Cutscene vehicle animation action: builds the vehicle's position matrix from its animation and offset and places the vehicle there.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04(int);
};

struct C_00217470 { int sub_00217470(); };
struct C_00242eb0 { void sub_00242EB0(); };
struct C_00242f50 { void sub_00242F50(unsigned int); };
struct C_00243170 { void sub_00243170(unsigned int); };
struct C_002434d0 { void sub_002434D0(); };
struct C_002439b0 { void sub_002439B0(unsigned int, unsigned int); };
struct C_002722c0 { int sub_002722C0(); };
struct C_002e4a40 { int sub_002E4A40(unsigned int, unsigned int); };

extern "C" void __fastcall sub_00180320(char* value, int unused)
{
    int v_l64[16];
    int ptr2;
    int ptr3;
    int ptr4;
    int ptr5;
    int ptr6;
    int value2;
    int ptr7;
    int ptr = *(int*)((char*)(int)value + 0x4c);
    if (ptr != 0) {
        ptr2 = *(int*)((char*)(int)value + 0x50);
        if (ptr2 != 0) {
            ptr2 = (int)((C_00217470*)ptr)->sub_00217470();
            if (ptr2 != 0) {
                ptr3 = *(int*)((char*)ptr2 + 0x24);
                if (ptr3 != 0) {
                    ptr4 = (int)((C_002722c0*)*(int*)((char*)(int)value + 0x50))->sub_002722C0();
                    ptr5 = (int)&v_l64;
                    ptr6 = ptr4;
                    ((C_00242eb0*)ptr5)->sub_00242EB0();
                    ((C_00242f50*)(int)&v_l64)->sub_00242F50((unsigned int)*(int*)((char*)ptr6 + 0x14));
                    ((C_00243170*)(int)&v_l64)->sub_00243170((unsigned int)((VObject*)ptr6)->Unk_04(0));
                    value2 = (int)value + 4;
                    ptr7 = (int)&v_l64;
                    ((C_002439b0*)ptr7)->sub_002439B0((unsigned int)ptr7, (unsigned int)value2);
                    ((C_002434d0*)(int)&v_l64)->sub_002434D0();
                    ptr2 = (int)((C_002e4a40*)ptr3)->sub_002E4A40((unsigned int)(int)&v_l64, (unsigned int)65535);
                }
            }
        }
    }
    return;
}

// ============================================================================
// [VERIFIED] NISVehicleAnimationAction::vfunc_03 (0x00181230, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: NISVehicleAnimationAction's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISVehicleAnimationAction::vfunc_03 (0x00181230, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001802C0(void);
extern "C" void __cdecl sub_00027600(int);

class NISVehicleAnimationAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISVehicleAnimationAction* vfunc_03(int a1);
};

NISVehicleAnimationAction* NISVehicleAnimationAction::vfunc_03(int a1)
{
    sub_001802C0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

