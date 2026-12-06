// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/BoatObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatObject::vfunc_00 (0x001D9870, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatObject::vfunc_00 (0x001D9870, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00425D18[];

class BoatObject
{
public:
    virtual void* vfunc_00();
};

void* BoatObject::vfunc_00()
{
    return DAT_00425D18;
}

// ============================================================================
// [VERIFIED] BoatObject::vfunc_01 (0x001D99E0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// BoatObject::vfunc_01 (0x001D99E0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A972C[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_001DB870(void);

class BoatObject
{
public:
    virtual void vfunc_00();
    virtual BoatObject* vfunc_01(int a1);
};

BoatObject* BoatObject::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003A972C;
    sub_001DB870();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] BoatObject::vfunc_45 (0x001D9A10, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Returns true when the boat's linked physics value is zero or less and one of its fields is below a constant.
// ============================================================================
// bin: proto
// va: 0x001D9A10
// what: Returns true when the boat's linked physics value is zero or less and one of its fields is below a constant.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0037CD94[];
extern "C" unsigned char DAT_003850E8[];
struct C_001db810 { double sub_001DB810(); };
struct C_001db8f0 { int sub_001DB8F0(); };

extern "C" int __fastcall sub_001D9A10(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    double t4;
    float t1010;
    int t1011;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_001db8f0*)((int)(self)))->sub_001DB8F0();
    if (t1003 != (int)0) {
        t1006 = (int)(t1003);
        t4 = (double)((C_001db810*)(t1006))->sub_001DB810();
        if (!((float)(*(float*)DAT_0037CD94) >= (float)(t4)) || (t1010 = (float)((float)(*(float*)DAT_003850E8)), !(t1010 > (float)*(float*)((char*)(t1002) + 100)))) {
            t1011 = (int)((int)0);
            return (int)(t1011);
        }
    }
    t1013 = (int)((int)1);
    return (int)(t1013);
}

// ============================================================================
// [VERIFIED] BoatObject::vfunc_55 (0x001D9BA0, 41 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// BoatObject::vfunc_55 (Proto 0x001D9BA0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_001D9880(int, int);
};

extern "C" int __cdecl sub_00025120(int);

class BoatObject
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

int BoatObject::vfunc_55()
{
    int t1;

    t1 = sub_00025120(1920);
    if (t1) {
        return ((Object*)t1)->sub_001D9880((int)this, m_FieldA4);
    }
    return 0;
}

