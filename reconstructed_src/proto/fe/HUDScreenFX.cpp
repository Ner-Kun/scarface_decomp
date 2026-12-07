// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/HUDScreenFX.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 9 functions matched (33.33%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDScreenFX::vfunc_00 (0x00174A80, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDScreenFX::vfunc_00 (0x00174A80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00410BC4[];

class HUDScreenFX
{
public:
    virtual void* vfunc_00();
};

void* HUDScreenFX::vfunc_00()
{
    return DAT_00410BC4;
}

// ============================================================================
// [VERIFIED] HUDScreenFX::vfunc_33 (0x00174A90, 51 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDScreenFX::vfunc_33 (Proto 0x00174A90, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field50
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
    virtual void vfunc_17();
    virtual void vfunc_18(int);
};

extern "C" bool __stdcall sub_0016E540(int, int);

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
    virtual bool vfunc_33(int a1, int a2);
    void sub_00174870(int);
    char m_pad04[0x4C];
    Field50* m_Field50; // +0x50
};

bool HUDScreenFX::vfunc_33(int a1, int a2)
{
    if (sub_0016E540(a1, 0)) {
        return true;
    }
    m_Field50->vfunc_18(a1);
    sub_00174870(a1);
    return false;
}

// ============================================================================
// [VERIFIED] HUDScreenFX::vfunc_30 (0x00175640, 110 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Updates the screen-effects HUD while it is shown, and tells it to hide once its effects have finished.
// ============================================================================
// bin: proto
// va: 0x00175640
// what: Updates the screen-effects HUD while it is shown, and tells it to hide once its effects have finished.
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
    virtual int Unk_21(int, int);
};

struct C_00174e20 { int sub_00174E20(unsigned int); };
struct C_00174e80 { int sub_00174E80(unsigned int); };
struct C_00175470 { int sub_00175470(unsigned int); };
struct C_0021af00 { void sub_0021AF00(unsigned int); };

extern "C" void __fastcall sub_00175640(char* value, int unused, int value2)
{
    unsigned char flag;
    int value3;
    int value4;
    if ((*(unsigned char*)((char*)(int)value + 0x3c) & 1) != 0) {
        ((C_0021af00*)(int)value)->sub_0021AF00((unsigned int)value2);
        flag = 1;
        if (*(int*)((char*)(int)value + 0x4c) != 8) {
            flag = (unsigned char)(int)((C_00174e80*)(int)value)->sub_00174E80((unsigned int)value2);
        }
        if (*(int*)((char*)(int)value + 0x44) != 4) {
            value3 = (int)((C_00175470*)(int)value)->sub_00175470((unsigned int)value2);
            do {
                if ((unsigned char)value3 != 0) {
                    if (flag != 0) {
                        flag = 1;
                        break;
                    }
                }
                flag = 0;
            } while (0);
        }
        value4 = *(int*)((char*)(int)value + 0x48);
        if (value4 != 0) {
            value4 = (int)((C_00174e20*)(int)value)->sub_00174E20((unsigned int)value2);
            if ((unsigned char)value4 == 0) {
                return;
            }
        }
        if (flag != 0) {
            value4 = ((VObject*)(int)value)->Unk_21(0, 0);
        }
    }
    return;
}

