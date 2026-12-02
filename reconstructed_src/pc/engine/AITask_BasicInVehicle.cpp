// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AITask_BasicInVehicle.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_BasicInVehicle::vfunc_40 (0x00515BB0, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 9 external relocation(s) unchecked
// What it does: Returns the id 0x4920B0 gives for "gAITW_BasicInVehicle" (and 0), made on the first call and kept in a static.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00515BB0.cpp --va 0x00515BB0 --bin pc --size 101 --match 'vfunc_40@AITask_BasicInVehicle@@|vfunc_40@AITask_BasicInVehicle@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00515BB0
// what: Returns the id 0x4920B0 gives for "gAITW_BasicInVehicle" (and 0), made on the first call and kept in a static.
// unit: PC build of xb 0x0010CDB0 (AITask_BasicInVehicle::vfunc_40): the same function-local static, with the exception frame the PC build adds (portal/scripts/families/pc_static_id.py)
// tool: claude-fable-5-2

// AITask_BasicInVehicle::vfunc_40 (0x0010CDB0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.


class AITask_BasicInVehicle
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
};

// C++ linkage: it may throw, so the PC build guards the first call with an exception frame.
int __cdecl sub_004920B0(const char* name, int a2);

int AITask_BasicInVehicle::vfunc_40()
{
    static int id = sub_004920B0("gAITW_BasicInVehicle", 0);
    return id;
}

// ============================================================================
// [VERIFIED] AITask_BasicInVehicle::vfunc_41 (0x00515C20, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00515C20.cpp --va 0x00515C20 --bin pc --match 'vfunc_41@AITask_BasicInVehicle@@|vfunc_41@AITask_BasicInVehicle@'
// bin: pc
// va: 0x00515C20
// unit: byte twin of xb 0x0010CDF0 (AITask_BasicInVehicle::vfunc_41): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AITask_BasicInVehicle::vfunc_41 (0x0010CDF0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    bool sub_005293B0(int);
};

struct Object
{
    void sub_00501300();
};

class AITask_BasicInVehicle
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
    int sub_0050D6C0();
    char m_pad04[0x48];
    Field4C m_Field4C; // +0x4C
};

void AITask_BasicInVehicle::vfunc_41()
{
    if (m_Field4C.sub_005293B0(8000)) {
        ((Object*)sub_0050D6C0())->sub_00501300();
        return;
    }
}

// ============================================================================
// [VERIFIED] AITask_BasicInVehicle::vfunc_00 (0x00516160, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_BasicInVehicle::vfunc_00 (0x00516160, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082447C[];

class AITask_BasicInVehicle
{
public:
    virtual void* vfunc_00();
};

void* AITask_BasicInVehicle::vfunc_00()
{
    return DAT_0082447C;
}

// ============================================================================
// [VERIFIED] AITask_BasicInVehicle::vfunc_01 (0x005161D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_BasicInVehicle::vfunc_01 (0x005161D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005161F0(void);
extern "C" void __cdecl sub_0043CE70(int);

class AITask_BasicInVehicle
{
public:
    virtual void vfunc_00();
    virtual AITask_BasicInVehicle* vfunc_01(int a1);
};

AITask_BasicInVehicle* AITask_BasicInVehicle::vfunc_01(int a1)
{
    sub_005161F0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

