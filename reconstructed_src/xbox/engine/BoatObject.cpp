// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/BoatObject.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatObject::vfunc_00 (0x00214C90, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns BoatObject's static class record (ConcreteClassRep<BoatObject>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// BoatObject::vfunc_00 (0x00214C90, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0044C374[];

class BoatObject
{
public:
    virtual void* vfunc_00();
};

void* BoatObject::vfunc_00()
{
    return DAT_0044C374;
}

// ============================================================================
// [VERIFIED] BoatObject::vfunc_01 (0x00214E00, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: BoatObject's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// BoatObject::vfunc_01 (0x00214E00, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003CFBCC[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0021A610(void);

class BoatObject
{
public:
    virtual void vfunc_00();
    virtual BoatObject* vfunc_01(int a1);
};

BoatObject* BoatObject::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003CFBCC;
    sub_0021A610();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] BoatObject::vfunc_73 (0x00214E30, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls a method of the boat's physics object with a temporary 12-byte buffer.
// ============================================================================
// bin: xb
// va: 0x00214E30
// what: Calls a method of the boat's physics object with a temporary 12-byte buffer.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04(int);
};

extern "C" int __cdecl sub_00217380(...);

extern "C" void __cdecl sub_00214E30(void)
{
    int v_l12[3];
    ((VObject*)(int)sub_00217380())->Unk_04((int)&v_l12);
    return;
}

// ============================================================================
// [VERIFIED] BoatObject::vfunc_58 (0x00214E50, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Returns true when the boat has a physics object whose reading is at or below a threshold and its own value is below a second one.
// ============================================================================
// bin: xb
// va: 0x00214E50
// what: Returns true when the boat has a physics object whose reading is at or below a threshold and its own value is below a second one.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" unsigned char DAT_0039D584[];
extern "C" unsigned char DAT_003CA880[];
struct C_00217300 { double sub_00217300(); };
struct C_00217380 { int sub_00217380(); };

extern "C" int __fastcall sub_00214E50(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    double t4;
    float t1010;
    int t1011;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_00217380*)((int)(self)))->sub_00217380();
    if (t1003 != (int)0) {
        t1006 = (int)(t1003);
        t4 = (double)((C_00217300*)(t1006))->sub_00217300();
        if (!((float)(*(float*)DAT_0039D584) >= (float)(t4)) || (t1010 = (float)((float)(*(float*)DAT_003CA880)), !(t1010 > (float)*(float*)((char*)(t1002) + 104)))) {
            t1011 = (int)((int)0);
            return (int)(t1011);
        }
    }
    t1013 = (int)((int)1);
    return (int)(t1013);
}

// ============================================================================
// [VERIFIED] BoatObject::vfunc_74 (0x00214F80, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// BoatObject::vfunc_74 (0x00214F80, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00214CA0(int, int);
};

extern "C" int __cdecl sub_00027590(int);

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
    virtual void vfunc_55();
    virtual void vfunc_56();
    virtual void vfunc_57();
    virtual void vfunc_58();
    virtual void vfunc_59();
    virtual void vfunc_60();
    virtual void vfunc_61();
    virtual void vfunc_62();
    virtual void vfunc_63();
    virtual void vfunc_64();
    virtual void vfunc_65();
    virtual void vfunc_66();
    virtual void vfunc_67();
    virtual void vfunc_68();
    virtual void vfunc_69();
    virtual void vfunc_70();
    virtual void vfunc_71();
    virtual void vfunc_72();
    virtual void vfunc_73();
    virtual int vfunc_74();
    char m_pad04[0xA8];
    int m_FieldAC; // +0xAC
};

int BoatObject::vfunc_74()
{
    int t1;

    t1 = sub_00027590(1948);
    if (t1) {
        return ((Object*)t1)->sub_00214CA0((int)this, m_FieldAC);
    }
    return 0;
}

