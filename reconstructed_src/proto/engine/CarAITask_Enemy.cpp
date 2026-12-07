// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/CarAITask_Enemy.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 6 functions matched (50.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_29 (0x0012A110, 18 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// CarAITask_Enemy::vfunc_29 (Proto 0x0012A110, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28
{
    void sub_00121EB0(int);
};

class CarAITask_Enemy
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
    char m_pad04[0x24];
    Field28* m_Field28; // +0x28
    char m_pad2C[0x48];
    int m_Field74; // +0x74
};

void CarAITask_Enemy::vfunc_29()
{
    m_Field74 = 8;
    m_Field28->sub_00121EB0(1);
}

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_30 (0x0012A200, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Stores a global value in the enemy car task when its car passes a check, otherwise stores zero.
// ============================================================================
// bin: proto
// va: 0x0012A200
// what: Stores a global value in the enemy car task when its car passes a check, otherwise stores zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00408E94;
extern "C" int __cdecl sub_00028120(...);
struct C_001db8f0 { int sub_001DB8F0(); };
struct C_001dc620 { int sub_001DC620(unsigned int); };

extern "C" int __fastcall sub_0012A200(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x2c);
    int ptr = (int)((C_001db8f0*)(int)sub_00028120((unsigned int)value2))->sub_001DB8F0();
    int result = (int)((C_001dc620*)ptr)->sub_001DC620((unsigned int)0) != 0 ? DAT_00408E94 : 0;
    *(int*)((char*)(int)value + 0x20) = result;
    return result;
}

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_00 (0x0012A980, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask_Enemy::vfunc_00 (0x0012A980, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00409414[];

class CarAITask_Enemy
{
public:
    virtual void* vfunc_00();
};

void* CarAITask_Enemy::vfunc_00()
{
    return DAT_00409414;
}

