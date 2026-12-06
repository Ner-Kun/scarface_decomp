// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/AITask_TauntTony.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 6 functions matched (50.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_TauntTony::vfunc_47 (0x00129B30, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntTony::vfunc_47 (0x00129B30, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B0E34[];
extern "C" int DAT_00489F9C;
extern "C" bool DAT_00489FA0;
extern "C" int __cdecl sub_000700C0(int, int);

class AITask_TauntTony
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

int AITask_TauntTony::vfunc_47()
{
    int t1;

    if (!(1 & DAT_00489FA0)) {
        *(int*)&DAT_00489FA0 = *(int*)&DAT_00489FA0 | 1;
        t1 = sub_000700C0((int)DAT_003B0E34, 0);
        DAT_00489F9C = t1;
        return t1;
    }
    return DAT_00489F9C;
}

// ============================================================================
// [VERIFIED] AITask_TauntTony::vfunc_49 (0x00129CB0, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as AITask_TauntTony::vfunc_46 (Proto 0x0010E080), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00129CB0
// what: Pushes back the global next-taunt time to 15 seconds from now, and starts the taunt timer if it is not already running.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_004879E8;
extern "C" int DAT_00489F98;
struct C_00103c00 { int sub_00103C00(); };
struct C_00026990 { void sub_00026990(); };

extern "C" void __fastcall sub_00129CB0(char* value, int unused)
{
    int value2 = *(int*)((char*)DAT_004879E8 + 0x2c);
    int value3 = DAT_00489F98;
    int value4 = value2 + 15000;
    if (value4 >= value3) {
        DAT_00489F98 = value4;
    }
    int ptr = (int)value + 92;
    if ((unsigned char)(int)((C_00103c00*)ptr)->sub_00103C00() == 0) {
        ((C_00026990*)ptr)->sub_00026990();
        return;
    }
    return;
}

// ============================================================================
// [VERIFIED] AITask_TauntTony::vfunc_00 (0x0012A020, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns AITask_TauntTony's static class record (ConcreteClassRep<AITask_TauntTony>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_TauntTony::vfunc_00 (0x0012A020, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00429318[];

class AITask_TauntTony
{
public:
    virtual void* vfunc_00();
};

void* AITask_TauntTony::vfunc_00()
{
    return DAT_00429318;
}

