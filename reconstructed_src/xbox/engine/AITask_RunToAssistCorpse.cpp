// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/AITask_RunToAssistCorpse.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 8 functions matched (62.50%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_47 (0x00124150, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RunToAssistCorpse::vfunc_47 (0x00124150, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003AF5B4[];
extern "C" int DAT_00489D88;
extern "C" bool DAT_00489D8C;
extern "C" int __cdecl sub_000700C0(int, int);

class AITask_RunToAssistCorpse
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

int AITask_RunToAssistCorpse::vfunc_47()
{
    int t1;

    if (!(1 & DAT_00489D8C)) {
        *(int*)&DAT_00489D8C = *(int*)&DAT_00489D8C | 1;
        t1 = sub_000700C0((int)DAT_003AF5B4, 0);
        DAT_00489D88 = t1;
        return t1;
    }
    return DAT_00489D88;
}

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_44 (0x00124320, 27 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_RunToAssistCorpse::vfunc_41 (Proto 0x00108B80), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RunToAssistCorpse::vfunc_44 (Proto 0x00124320, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00104FD0(void);
extern "C" int __cdecl sub_00124220(int);

class AITask_RunToAssistCorpse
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
    virtual bool vfunc_44();
    char m_pad04[0x5C];
    bool m_Field60; // +0x60
};

bool AITask_RunToAssistCorpse::vfunc_44()
{
    int t2;

    t2 = sub_00124220(sub_00104FD0());
    m_Field60 = t2;
    return t2;
}

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_49 (0x00124600, 104 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as AITask_RunToAssistCorpse::vfunc_46 (Proto 0x00108FB0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00124600
// what: Registers the character as attending the corpse, starting a 30-second timer on the corpse's record if not already started.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;
struct C_00104fc0 { int sub_00104FC0(); };
struct C_00104fd0 { void sub_00104FD0(); };
extern "C" void __cdecl sub_00109460(...);

extern "C" int __fastcall sub_00124600(char* value, int unused)
{
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_00109460((unsigned int)value2);
    ((C_00104fd0*)(int)value)->sub_00104FD0();
    int ptr = (int)((C_00104fc0*)(int)value)->sub_00104FC0();
    int ptr2 = *(int*)((char*)(int)value + 0x58);
    int value3 = *(int*)((char*)ptr + 0x10);
    int ptr3 = *(int*)((char*)ptr2 + 0x30);
    if ((unsigned int)ptr3 < (unsigned int)*(int*)((char*)ptr2 + 0x34)) {
        *(int*)((char*)ptr2 + 0x30) = ptr3 + 4;
        if (ptr3 != 0) {
            *(int*)ptr3 = value3;
        }
    }
    if (*(unsigned char*)((char*)ptr2 + 0x28) == 0) {
        *(unsigned char*)((char*)ptr2 + 0x28) = 1;
        *(int*)((char*)ptr2 + 0x24) = *(int*)((char*)DAT_004879E8 + 0x28) + 30000;
    }
    int result = *(int*)((char*)(int)value + 0x58);
    *(int*)((char*)(int)value + 0x5c) = *(int*)((char*)result + 0x4c);
    return result;
}

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_02 (0x00124800, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as AITask_RunToAssistCorpse::vfunc_02 (Proto 0x00108F80), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00124800
// what: Copies the task's 20-byte target record into the given object and returns it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_00124800(char* value, int unused, int obj)
{
    int ptr = *(int*)((char*)(int)value + 4) + 4;
    *(int*)obj = *(int*)ptr;
    *(int*)((char*)obj + 4) = *(int*)((char*)ptr + 4);
    *(int*)((char*)obj + 8) = *(int*)((char*)ptr + 8);
    *(int*)((char*)obj + 0xc) = *(int*)((char*)ptr + 0xc);
    *(int*)((char*)obj + 0x10) = *(int*)((char*)ptr + 0x10);
    return obj;
}

// ============================================================================
// [VERIFIED] AITask_RunToAssistCorpse::vfunc_00 (0x00125050, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns AITask_RunToAssistCorpse's static class record (ConcreteClassRep<AITask_RunToAssistCorpse>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_RunToAssistCorpse::vfunc_00 (0x00125050, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00429058[];

class AITask_RunToAssistCorpse
{
public:
    virtual void* vfunc_00();
};

void* AITask_RunToAssistCorpse::vfunc_00()
{
    return DAT_00429058;
}

