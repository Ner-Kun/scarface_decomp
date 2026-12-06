// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/AITask_SlowDownCarForCorpses.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 9 of 12 functions matched (75.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_41 (0x000F5E90, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x000F5E90
// what: 
// tool: the portal's starter code (no AI)

// AITask_SlowDownCarForCorpses::vfunc_41 (Proto 0x000F5E90, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_000EEAB0(void);
extern "C" int __cdecl sub_00108A50(int);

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
    char m_pad04[0x58];
    bool m_Field5C; // +0x5C
};

void AITask_SlowDownCarForCorpses::vfunc_41()
{
    m_Field5C = sub_00108A50(sub_000EEAB0()) == 2;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_44 (0x000F5EB0, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_SlowDownCarForCorpses::vfunc_44 (0x000F5EB0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0038ABA4[];
extern "C" int DAT_0045BB60;
extern "C" bool DAT_0045BB64;
extern "C" int __cdecl sub_00065CF0(int, int);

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
    virtual int vfunc_44();
};

int AITask_SlowDownCarForCorpses::vfunc_44()
{
    int t1;

    if (!(1 & DAT_0045BB64)) {
        *(int*)&DAT_0045BB64 = *(int*)&DAT_0045BB64 | 1;
        t1 = sub_00065CF0((int)DAT_0038ABA4, 0);
        DAT_0045BB60 = t1;
        return t1;
    }
    return DAT_0045BB60;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_42 (0x000F6100, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Looks up an item through the task character's vehicle; when found, stores it, sets a flag on the controlled character and returns true.
// ============================================================================
// bin: proto
// va: 0x000F6100
// what: Looks up an item through the task character's vehicle; when found, stores it, sets a flag on the controlled character and returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00028120(...);
struct C_000eeab0 { int sub_000EEAB0(); };
struct C_00109740 { int sub_00109740(); };
extern "C" int __stdcall sub_00109A50(unsigned int);
struct C_0014a290 { int sub_0014A290(); };

extern "C" bool __fastcall sub_000F6100(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x20);
    bool result = false;
    int ptr = (int)((C_0014a290*)(int)sub_00028120((unsigned int)value2))->sub_0014A290();
    if (ptr != 0) {
        ptr = (int)((C_00109740*)(int)sub_00109A50(ptr))->sub_00109740();
        result = ptr != 0;
        *(int*)((char*)(int)value + 0x58) = ptr;
        if (result != 0) {
            ptr = (int)((C_000eeab0*)(int)value)->sub_000EEAB0();
            *(unsigned char*)((char*)ptr + 0x604) = 1;
        }
    }
    return result;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_00 (0x000F62F0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_SlowDownCarForCorpses::vfunc_00 (0x000F62F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00404214[];

class AITask_SlowDownCarForCorpses
{
public:
    virtual void* vfunc_00();
};

void* AITask_SlowDownCarForCorpses::vfunc_00()
{
    return DAT_00404214;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_39 (0x0010DA40, 21 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_SlowDownCarForCorpses::vfunc_39 (Proto 0x0010DA40, 21 bytes)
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
    virtual int vfunc_44();
    void sub_0025D780(int);
};

void AITask_SlowDownCarForCorpses::vfunc_39()
{
    sub_0025D780(vfunc_44());
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_35 (0x0010DA60, 15 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_SlowDownCarForCorpses::vfunc_35 (Proto 0x0010DA60, 15 bytes)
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
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
};

void AITask_SlowDownCarForCorpses::vfunc_35()
{
    m_Field4C = 0;
    vfunc_41();
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_38 (0x0010DA70, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x0010DA70
// what: 
// tool: the portal's starter code (no AI)

// AITask_SlowDownCarForCorpses::vfunc_38 (Proto 0x0010DA70, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    int sub_00102FB0();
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
    char m_pad04[0x48];
    Field4C* m_Field4C; // +0x4C
    char m_pad50[0x1];
    bool m_Field51; // +0x51
};

void AITask_SlowDownCarForCorpses::vfunc_38()
{
    m_Field51 = m_Field4C->sub_00102FB0() != 1;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_34 (0x0010DB00, 86 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts the task of slowing the car down for corpses: creates its helper object under a scoped heap, starts it and marks the task active.
// ============================================================================
// bin: proto
// va: 0x0010DB00
// what: Starts the task of slowing the car down for corpses: creates its helper object under a scoped heap, starts it and marks the task active.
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
    virtual int Unk_2D(int);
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
    virtual int Unk_2E();
};

extern "C" int DAT_00405EC4;
struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { void sub_00024AD0(); };
struct C_000eeab0 { int sub_000EEAB0(); };
struct C_000efbb0 { void sub_000EFBB0(); };

extern "C" void __fastcall sub_0010DB00(char* value, int unused)
{
    int value3;
    int value2 = DAT_00405EC4;
    ((C_00024ab0*)(int)&value3)->sub_00024AB0((unsigned int)value2);
    int value4 = (int)((C_000eeab0*)(int)value)->sub_000EEAB0() + 1464;
    int value5 = ((VObject*)(int)value)->Unk_2D(value4);
    int ptr = (int)&value3;
    *(int*)((char*)(int)value + 0x4c) = value5;
    ((C_00024ad0*)ptr)->sub_00024AD0();
    int ptr2 = *(int*)((char*)(int)value + 0x4c);
    ((VObject2*)ptr2)->Unk_01();
    ((C_000efbb0*)(int)value)->sub_000EFBB0();
    ((VObject3*)(int)value)->Unk_2E();
    *(unsigned char*)((char*)(int)value + 0x50) = 1;
    return;
}

// ============================================================================
// [VERIFIED] AITask_SlowDownCarForCorpses::vfunc_36 (0x0010DB60, 51 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_SlowDownCarForCorpses::vfunc_36 (Proto 0x0010DB60, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    void sub_00102F90();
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
    char m_pad04[0x48];
    Field4C* m_Field4C; // +0x4C
    bool m_Field50; // +0x50
    bool m_Field51; // +0x51
};

void AITask_SlowDownCarForCorpses::vfunc_36()
{
    Field4C* t2;

    m_Field4C->sub_00102F90();
    t2 = m_Field4C;
    if (m_Field4C) {
        ((Object*)(int)t2)->vfunc_00(1);
    }
    m_Field4C = 0;
    m_Field50 = false;
    vfunc_47();
    m_Field51 = false;
}

