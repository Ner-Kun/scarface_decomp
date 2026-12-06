// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/WheeledVehicleObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WheeledVehicleObject::vfunc_00 (0x001D8770, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WheeledVehicleObject::vfunc_00 (0x001D8770, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00425CBC[];

class WheeledVehicleObject
{
public:
    virtual void* vfunc_00();
};

void* WheeledVehicleObject::vfunc_00()
{
    return DAT_00425CBC;
}

// ============================================================================
// [VERIFIED] WheeledVehicleObject::vfunc_01 (0x001D8A50, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// WheeledVehicleObject::vfunc_01 (0x001D8A50, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A94D4[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_001DB870(void);

class WheeledVehicleObject
{
public:
    virtual void vfunc_00();
    virtual WheeledVehicleObject* vfunc_01(int a1);
};

WheeledVehicleObject* WheeledVehicleObject::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003A94D4;
    sub_001DB870();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] WheeledVehicleObject::vfunc_55 (0x001D8B40, 41 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// WheeledVehicleObject::vfunc_55 (Proto 0x001D8B40, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_001D8850(int, int);
};

extern "C" int __cdecl sub_00025120(int);

class WheeledVehicleObject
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
    virtual void vfunc_51();
    virtual void vfunc_52();
    virtual void vfunc_53();
    virtual void vfunc_54();
    virtual int vfunc_55();
    char m_pad04[0xA0];
    int m_FieldA4; // +0xA4
};

int WheeledVehicleObject::vfunc_55()
{
    int t1;

    t1 = sub_00025120(1948);
    if (t1) {
        return ((Object*)t1)->sub_001D8850((int)this, m_FieldA4);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] WheeledVehicleObject::vfunc_53 (0x001D8B70, 119 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Returns a state number from the vehicle's physics: 2 when a value is zero, 1 when a count or speed condition holds, otherwise 0.
// ============================================================================
// bin: proto
// va: 0x001D8B70
// what: Returns a state number from the vehicle's physics: 2 when a value is zero, 1 when a count or speed condition holds, otherwise 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0037CD94[];
extern "C" unsigned char DAT_00425B78[];
struct C_00091770 { int sub_00091770(); };
struct C_0009f250 { double sub_0009F250(); };
extern "C" int __cdecl sub_001DB8F0(...);

extern "C" int __stdcall sub_001D8B70(int a4)
{
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    double t4;
    int t1017;
    float t1019;
    int t1020;
    int t1021;
    int t1026;
    int t1030;
    t1004 = (int)sub_001DB8F0();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        t1008 = (int)(t1007 + (int)72);
        if (t1008 != (int)0) {
            t1009 = (int)(*(int*)((char*)(t1008) + 1384));
            t1010 = (int)(t1008);
            t4 = (double)((C_0009f250*)(t1010))->sub_0009F250();
            if (!((float)(*(float*)DAT_0037CD94) != (float)(t4))) {
                t1017 = (int)((int)2);
                return (int)(t1017);
            }
            if (t1009 >= (int)(a4) || (t1019 = (float)(*(float*)((char*)(t1007) + 1672)), !(!(t1019 > (float)(*(float*)DAT_00425B78)) && (t1020 = (int)(*(int*)((char*)(t1008) + 660)), t1021 = (int)((C_00091770*)(t1020))->sub_00091770(), t1021 < (int)2)))) {
                t1026 = (int)((int)1);
                return (int)(t1026);
            }
        }
    }
    t1030 = (int)((int)0);
    return (int)(t1030);
}

