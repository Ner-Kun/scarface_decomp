// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/AITask_GawkAtCorpse.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 8 functions matched (75.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_GawkAtCorpse::vfunc_44 (0x00108810, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_GawkAtCorpse::vfunc_44 (0x00108810, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0038D374[];
extern "C" int DAT_0045BFD4;
extern "C" bool DAT_0045BFD8;
extern "C" int __cdecl sub_00065CF0(int, int);

class AITask_GawkAtCorpse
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
    virtual int vfunc_44();
};

int AITask_GawkAtCorpse::vfunc_44()
{
    int t1;

    if (!(1 & DAT_0045BFD8)) {
        *(int*)&DAT_0045BFD8 = *(int*)&DAT_0045BFD8 | 1;
        t1 = sub_00065CF0((int)DAT_0038D374, 0);
        DAT_0045BFD4 = t1;
        return t1;
    }
    return DAT_0045BFD4;
}

// ============================================================================
// [VERIFIED] AITask_GawkAtCorpse::vfunc_45 (0x00108890, 70 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Gives the character an action to stare at the corpse for a random 5 to 15 seconds.
// ============================================================================
// bin: proto
// va: 0x00108890
// what: Gives the character an action to stare at the corpse for a random 5 to 15 seconds.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000F10E0(...);
struct C_00103090 { int sub_00103090(unsigned int, unsigned int, unsigned int); };
struct C_00103180 { int sub_00103180(unsigned int); };
struct C_001032b0 { int sub_001032B0(unsigned int); };

extern "C" void __fastcall sub_00108890(char* value, int unused, int obj)
{
    int value2 = (int)sub_000F10E0((unsigned int)5000, (unsigned int)15000);
    int value3 = *(int*)((char*)(int)value + 0x58) + 4;
    int value4 = (int)((C_00103180*)obj)->sub_00103180((unsigned int)value3);
    int value5 = (int)((C_001032b0*)obj)->sub_001032B0((unsigned int)value2);
    ((C_00103090*)obj)->sub_00103090((unsigned int)value5, (unsigned int)value4, (unsigned int)2);
    return;
}

// ============================================================================
// [VERIFIED] AITask_GawkAtCorpse::vfunc_47 (0x001088E0, 55 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs a cleanup and sets the next gawk time to a random 20 to 40 seconds from now.
// ============================================================================
// bin: proto
// va: 0x001088E0
// what: Runs a cleanup and sets the next gawk time to a random 20 to 40 seconds from now.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A0EC;
extern "C" int __cdecl sub_000F10E0(...);
extern "C" void __cdecl sub_000F2770(...);

extern "C" int __fastcall sub_001088E0(char* value, int unused)
{
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_000F2770((unsigned int)value2);
    int value3 = *(int*)((char*)DAT_0045A0EC + 0x2c);
    int result = (int)sub_000F10E0((unsigned int)20000, (unsigned int)40000) + value3;
    *(int*)((char*)(int)value + 0x60) = result;
    return result;
}

// ============================================================================
// [VERIFIED] AITask_GawkAtCorpse::vfunc_43 (0x00108B70, 13 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_GawkAtCorpse::vfunc_43 (Proto 0x00108B70, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field58
{
    void sub_001089F0(int);
};

class AITask_GawkAtCorpse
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
    char m_pad04[0x54];
    Field58* m_Field58; // +0x58
    int m_Field5C; // +0x5C
};

void AITask_GawkAtCorpse::vfunc_43()
{
    m_Field58->sub_001089F0(m_Field5C);
}

// ============================================================================
// [VERIFIED] AITask_GawkAtCorpse::vfunc_00 (0x00109960, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_GawkAtCorpse::vfunc_00 (0x00109960, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00403C68[];

class AITask_GawkAtCorpse
{
public:
    virtual void* vfunc_00();
};

void* AITask_GawkAtCorpse::vfunc_00()
{
    return DAT_00403C68;
}

// ============================================================================
// [VERIFIED] AITask_GawkAtCorpse::vfunc_03 (0x00109970, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_PedFlee::vfunc_03 (0x001095B0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00109970
// what: Returns a fixed number kept in the game's data.
// tool: Claude Fable 5.2 (look-alike of 0x000EFD20, names and addresses swapped)
// AITask_GawkAtCorpse::vfunc_03 (0x00109970, 7 bytes)
extern "C" float DAT_0038AEFC;

class AITask_GawkAtCorpse
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual float vfunc_03();
};

float AITask_GawkAtCorpse::vfunc_03()
{
    return DAT_0038AEFC;
}

