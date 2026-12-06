// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/AITask_SlowDownCarForCorpses.cpp (10 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 10 of 12 functions matched (83.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_44 (0x0010CE20, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_SlowDownCarForCorpses::vfunc_41 (Proto 0x000F5E90), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0010CE20
// what: 
// tool: the portal's starter code (no AI)

// AITask_SlowDownCarForCorpses::vfunc_44 (Proto 0x0010CE20, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00104FD0(void);
extern "C" int __cdecl sub_00124220(int);

class AITask_SlowDownCarForCorpses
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
    char m_pad04[0x58];
    bool m_Field5C; // +0x5C
};

void AITask_SlowDownCarForCorpses::vfunc_44()
{
    m_Field5C = sub_00124220(sub_00104FD0()) == 2;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_47 (0x0010CE40, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_SlowDownCarForCorpses::vfunc_47 (0x0010CE40, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003AC7CC[];
extern "C" int DAT_004896C0;
extern "C" bool DAT_004896C4;
extern "C" int __cdecl sub_000700C0(int, int);

class AITask_SlowDownCarForCorpses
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
    virtual int vfunc_47();
};

int AITask_SlowDownCarForCorpses::vfunc_47()
{
    int t1;

    if (!(1 & DAT_004896C4)) {
        *(int*)&DAT_004896C4 = *(int*)&DAT_004896C4 | 1;
        t1 = sub_000700C0((int)DAT_003AC7CC, 0);
        DAT_004896C0 = t1;
        return t1;
    }
    return DAT_004896C0;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_45 (0x0010D160, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Slow-down-for-corpses task: finds the vehicle the character is in and, when there is one, stores it and flags the character; returns whether found.
// ============================================================================
// bin: xb
// va: 0x0010D160
// what: Slow-down-for-corpses task: finds the vehicle the character is in and, when there is one, stores it and flags the character; returns whether found.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_00104fd0 { int sub_00104FD0(); };
struct C_00124dc0 { int sub_00124DC0(); };
extern "C" int __stdcall sub_00125220(unsigned int);
struct C_00166ce0 { int sub_00166CE0(); };

extern "C" bool __fastcall sub_0010D160(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x20);
    bool result = false;
    int ptr = (int)((C_00166ce0*)(int)sub_0002AC90((unsigned int)value2))->sub_00166CE0();
    if (ptr != 0) {
        ptr = (int)((C_00124dc0*)(int)sub_00125220(ptr))->sub_00124DC0();
        result = ptr != 0;
        *(int*)((char*)(int)value + 0x58) = ptr;
        if (result != 0) {
            ptr = (int)((C_00104fd0*)(int)value)->sub_00104FD0();
            *(unsigned char*)((char*)ptr + 0x572) = 1;
        }
    }
    return result;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_00 (0x0010D360, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns AITask_SlowDownCarForCorpses's static class record (ConcreteClassRep<AITask_SlowDownCarForCorpses>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_SlowDownCarForCorpses::vfunc_00 (0x0010D360, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004295AC[];

class AITask_SlowDownCarForCorpses
{
public:
    virtual void* vfunc_00();
};

void* AITask_SlowDownCarForCorpses::vfunc_00()
{
    return DAT_004295AC;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_42 (0x001295B0, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_SlowDownCarForCorpses::vfunc_42 (0x001295B0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_SlowDownCarForCorpses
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
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual int vfunc_47();
    void sub_00104E10(int);
};

void AITask_SlowDownCarForCorpses::vfunc_42()
{
    sub_00104E10(vfunc_47());
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_38 (0x001295D0, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_SlowDownCarForCorpses::vfunc_38 (0x001295D0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_SlowDownCarForCorpses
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
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
};

void AITask_SlowDownCarForCorpses::vfunc_38()
{
    m_Field4C = 0;
    vfunc_44();
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_41 (0x001295E0, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_SlowDownCarForCorpses::vfunc_38 (Proto 0x0010DA70), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x001295E0
// what: 
// tool: the portal's starter code (no AI)

// AITask_SlowDownCarForCorpses::vfunc_41 (Proto 0x001295E0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    int sub_0011E1B0();
};

class AITask_SlowDownCarForCorpses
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
    char m_pad04[0x48];
    Field4C* m_Field4C; // +0x4C
    char m_pad50[0x1];
    bool m_Field51; // +0x51
};

void AITask_SlowDownCarForCorpses::vfunc_41()
{
    m_Field51 = m_Field4C->sub_0011E1B0() != 1;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_37 (0x00129670, 86 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Slow-down-for-corpses task: creates its driving action under a chosen heap, keeps a reference to it and starts it.
// ============================================================================
// bin: xb
// va: 0x00129670
// what: Slow-down-for-corpses task: creates its driving action under a chosen heap, keeps a reference to it and starts it.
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
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual int Unk_30(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
};
struct VObject3 {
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
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual int Unk_31();
};

extern "C" int DAT_0042B304;
struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { void sub_00026EE0(); };
struct C_00104fd0 { int sub_00104FD0(); };
struct C_00106610 { void sub_00106610(); };

extern "C" void __fastcall sub_00129670(char* value, int unused)
{
    int value3;
    int value2 = DAT_0042B304;
    ((C_00026ec0*)(int)&value3)->sub_00026EC0((unsigned int)value2);
    int value4 = (int)((C_00104fd0*)(int)value)->sub_00104FD0() + 1304;
    int value5 = ((VObject*)(int)value)->Unk_30(value4);
    int ptr = (int)&value3;
    *(int*)((char*)(int)value + 0x4c) = value5;
    ((C_00026ee0*)ptr)->sub_00026EE0();
    int ptr2 = *(int*)((char*)(int)value + 0x4c);
    ((VObject2*)ptr2)->Unk_01();
    ((C_00106610*)(int)value)->sub_00106610();
    ((VObject3*)(int)value)->Unk_31();
    *(unsigned char*)((char*)(int)value + 0x50) = 1;
    return;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_39 (0x001296D0, 51 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_SlowDownCarForCorpses::vfunc_39 (0x001296D0, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    void sub_0011E1A0();
};

struct Object
{
    virtual void vfunc_00(int);
};

class AITask_SlowDownCarForCorpses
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
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    char m_pad04[0x48];
    Field4C* m_Field4C; // +0x4C
    bool m_Field50; // +0x50
    bool m_Field51; // +0x51
};

void AITask_SlowDownCarForCorpses::vfunc_39()
{
    Field4C* t2;

    m_Field4C->sub_0011E1A0();
    t2 = m_Field4C;
    if (m_Field4C) {
        ((Object*)(int)t2)->vfunc_00(1);
    }
    m_Field4C = 0;
    m_Field50 = false;
    vfunc_50();
    m_Field51 = false;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_40 (0x00129710, 121 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: AITask_SlowDownCarForCorpses: by the flag at +0x50, checks +0x51, slot 46 and the state of +0x4C, or slots 45 and 51 (2: 0x129600, else 0); then slot 47.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00129710.cpp --va 0x00129710 --bin xb --match 'vfunc_40@AITask_SlowDownCarForCorpses@'
// bin: xb
// va: 0x00129710
// what: AITask_SlowDownCarForCorpses: by the flag at +0x50, checks +0x51, slot 46 and the state of +0x4C, or slots 45 and 51 (2: 0x129600, else 0); then slot 47.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00129710
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};

class AITask_SlowDownCarForCorpses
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
    virtual int vfunc_40();
    virtual void vfunc_41();
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual void vfunc_44();
    virtual bool vfunc_45();
    virtual bool vfunc_46();
    virtual int vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    virtual void vfunc_50();
    virtual int vfunc_51();
    bool sub_00129600();
    char m_pad04[0x48];
    Class_00129710* m_Field4C;   // +0x4C
    bool m_Field50;              // +0x50
    bool m_Field51;              // +0x51
};

int AITask_SlowDownCarForCorpses::vfunc_40()
{
    int result = 0;
    if (m_Field50) {
        if (!m_Field51 && vfunc_46() && m_Field4C->vfunc_01() == 1) {
            result = vfunc_47();
        }
    } else if (vfunc_45()) {
        int state = vfunc_51();
        bool ok = (state == 2) ? sub_00129600() : (state == 0);
        if (ok) {
            result = vfunc_47();
        }
    }
    return result;
}

