// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDScreenFX.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 9 functions matched (44.44%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDScreenFX::vfunc_00 (0x0019FCE0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HUDScreenFX's static class record (ConcreteClassRep<HUDScreenFX>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDScreenFX::vfunc_00 (0x0019FCE0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00436F78[];

class HUDScreenFX
{
public:
    virtual void* vfunc_00();
};

void* HUDScreenFX::vfunc_00()
{
    return DAT_00436F78;
}

// ============================================================================
// [VERIFIED] HUDScreenFX::vfunc_37 (0x0019FD60, 51 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDScreenFX::vfunc_37 (0x0019FD60, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field78
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
};

extern "C" bool __stdcall sub_00193DE0(int, int);

class HUDScreenFX
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual bool vfunc_37(int a1, int a2);
    void sub_0019F850(int);
    char m_pad04[0x74];
    Field78* m_Field78; // +0x78
};

bool HUDScreenFX::vfunc_37(int a1, int a2)
{
    if (sub_00193DE0(a1, 0)) {
        return true;
    }
    m_Field78->vfunc_17(a1);
    sub_0019F850(a1);
    return false;
}

// ============================================================================
// [VERIFIED] HUDScreenFX::vfunc_01 (0x001A01F0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: HUDScreenFX's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDScreenFX::vfunc_01 (0x001A01F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0019FCF0(void);
extern "C" void __cdecl sub_00027600(int);

class HUDScreenFX
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual HUDScreenFX* vfunc_01(int a1);
};

HUDScreenFX* HUDScreenFX::vfunc_01(int a1)
{
    sub_0019FCF0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HUDScreenFX::vfunc_54 (0x001A0BA0, 112 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: When the screen effect is marked dirty, runs the base update, checks up to three conditions and calls its own refresh when they all hold.
// ============================================================================
// bin: xb
// va: 0x001A0BA0
// what: When the screen effect is marked dirty, runs the base update, checks up to three conditions and calls its own refresh when they all hold.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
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
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual int Unk_25(int, int);
};

struct C_00193280 { void sub_00193280(unsigned int); };
struct C_0019fe50 { int sub_0019FE50(unsigned int); };
struct C_0019fee0 { int sub_0019FEE0(unsigned int); };
struct C_001a0210 { int sub_001A0210(unsigned int); };

extern "C" void __fastcall sub_001A0BA0(char* value, int unused, int value2)
{
    int value3;
    unsigned char flag;
    int value4;
    int value5;
    if ((*(unsigned char*)((char*)(int)value + 0x60) & 1) != 0) {
        ((C_00193280*)(int)value)->sub_00193280((unsigned int)value2);
        value3 = *(int*)((char*)(int)value + 0x70);
        flag = 1;
        if (value3 != 0) {
            flag = (unsigned char)(int)((C_0019fee0*)(int)value)->sub_0019FEE0((unsigned int)value2);
        }
        if (*(int*)((char*)(int)value + 0x6c) != 0) {
            value4 = (int)((C_0019fe50*)(int)value)->sub_0019FE50((unsigned int)value2);
            do {
                if ((unsigned char)value4 != 0) {
                    if (flag != 0) {
                        flag = 1;
                        break;
                    }
                }
                flag = 0;
            } while (0);
        }
        value5 = *(int*)((char*)(int)value + 0x74);
        if (value5 != 0) {
            value5 = (int)((C_001a0210*)(int)value)->sub_001A0210((unsigned int)value2);
            if ((unsigned char)value5 == 0) {
                return;
            }
        }
        if (flag != 0) {
            value5 = ((VObject*)(int)value)->Unk_25(0, 0);
        }
    }
    return;
}

