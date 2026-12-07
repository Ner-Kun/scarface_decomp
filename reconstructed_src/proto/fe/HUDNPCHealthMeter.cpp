// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, fe/HUDNPCHealthMeter.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 8 functions matched (37.50%). NOT COMPLETE YET.
// The 5 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDNPCHealthMeter::vfunc_44 (0x001717D0, 89 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDNPCHealthMeter::vfunc_44 (Proto 0x001717D0, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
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
    virtual void vfunc_10(int);
    virtual void vfunc_11(int, int, int);
    virtual void vfunc_12(int, int);
    int sub_0016B5D0();
    void sub_0024EC50(int);
};

extern "C" int __cdecl sub_00025120(int);

class HUDNPCHealthMeter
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
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    char m_pad04[0x40];
    int m_Field44; // +0x44
    int m_Field48; // +0x48
    char m_pad4C[0x18];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
};

void HUDNPCHealthMeter::vfunc_44()
{
    int r_esi, t1;

    t1 = sub_00025120(44);
    if (t1) {
        r_esi = ((Object*)t1)->sub_0016B5D0();
    } else {
        r_esi = 0;
    }
    ((Object*)r_esi)->vfunc_12(m_Field48, 0);
    ((Object*)r_esi)->sub_0024EC50(1);
    ((Object*)r_esi)->vfunc_11(m_Field68, m_Field6C, m_Field70);
    ((Object*)r_esi)->vfunc_10(m_Field64);
    m_Field44 = r_esi;
}

// ============================================================================
// [VERIFIED] HUDNPCHealthMeter::vfunc_39 (0x00171980, 57 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes input to the subtitle base first; if it is not handled, calls a global input routine for this health meter and returns false.
// ============================================================================
// bin: proto
// va: 0x00171980
// what: Passes input to the subtitle base first; if it is not handled, calls a global input routine for this health meter and returns false.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000d8fa0 { int sub_000D8FA0(unsigned int, unsigned int); };
struct C_000d9310 { int sub_000D9310(); };
struct C_0016e890 { int sub_0016E890(unsigned int); };

extern "C" bool __fastcall sub_00171980(char* value, int unused, int value2)
{
    int value3;
    if ((unsigned char)(int)((C_0016e890*)(int)value)->sub_0016E890((unsigned int)value2) != 0) {
        return (bool)true;
    }
    if ((int)value != 0) {
        value3 = (int)value + 64;
    } else {
        value3 = 0;
    }
    int ptr = *(int*)((char*)(int)value + 0x5c);
    ((C_000d9310*)(int)((C_000d8fa0*)ptr)->sub_000D8FA0((unsigned int)ptr, (unsigned int)value3))->sub_000D9310();
    return (bool)false;
}

// ============================================================================
// [VERIFIED] HUDNPCHealthMeter::vfunc_00 (0x001720E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDNPCHealthMeter::vfunc_00 (0x001720E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0041086C[];

class HUDNPCHealthMeter
{
public:
    virtual void* vfunc_00();
};

void* HUDNPCHealthMeter::vfunc_00()
{
    return DAT_0041086C;
}

