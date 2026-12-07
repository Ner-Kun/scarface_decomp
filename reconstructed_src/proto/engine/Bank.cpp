// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Bank.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::Bank::vfunc_03 (0x001FB650, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LOSManager::LOSManagerFlowClient::vfunc_00 (0x000179C0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::Bank::vfunc_03 (0x001FB650, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003AD6A4[];
extern "C" void __cdecl sub_001FCF60(int);
extern "C" void __cdecl sub_001F8710(void);

namespace fight {

class Bank
{
public:
    virtual Bank* vfunc_03(int a1);
};

Bank* Bank::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003AD6A4;
    sub_001F8710();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] fight::Bank::vfunc_11 (0x001FB680, 66 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: When the fight bank accepts the given value, asks each of its entries and returns the first non-zero answer.
// ============================================================================
// bin: proto
// va: 0x001FB680
// what: When the fight bank accepts the given value, asks each of its entries and returns the first non-zero answer.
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
    virtual int Unk_0B(int);
};

struct C_001f8390 { int sub_001F8390(unsigned int); };

extern "C" int __fastcall sub_001FB680(char* value, int unused, int value2)
{
    int result;
    if ((unsigned char)(int)((C_001f8390*)(int)value)->sub_001F8390((unsigned int)value2) == 0) {
        return 0;
    }
    int value3 = *(int*)((char*)(int)value + 0x20);
    int index = 0;
    if (value3 > 0) {
        do {
            result = ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + index * 4))->Unk_0B(value2);
            if (result != 0) {
                return result;
            }
            ++index;
        } while (index < value3);
    }
    result = 0;
    return result;
}

