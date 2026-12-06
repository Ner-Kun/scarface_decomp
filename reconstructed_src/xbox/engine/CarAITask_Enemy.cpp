// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/CarAITask_Enemy.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_32 (0x001464E0, 48 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as CarAITask_Enemy::vfunc_30 (Proto 0x0012A200), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x001464E0
// what: Stores a global value in the enemy car task when its car passes a check, otherwise stores zero.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0042DCA0;
extern "C" int __cdecl sub_0002AC90(...);
struct C_00217380 { int sub_00217380(); };
struct C_00218050 { int sub_00218050(unsigned int); };

extern "C" int __fastcall sub_001464E0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x2c);
    int ptr = (int)((C_00217380*)(int)sub_0002AC90((unsigned int)value2))->sub_00217380();
    int result = (int)((C_00218050*)ptr)->sub_00218050((unsigned int)0) != 0 ? DAT_0042DCA0 : 0;
    *(int*)((char*)(int)value + 0x20) = result;
    return result;
}

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_31 (0x00146590, 40 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// CarAITask_Enemy::vfunc_31 (0x00146590, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0013D130(int);
};

extern "C" int __cdecl sub_0002AC90(int);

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
    virtual void vfunc_30();
    virtual void vfunc_31();
    char m_pad04[0x24];
    int m_Field28; // +0x28
    char m_pad2C[0x48];
    int m_Field74; // +0x74
    char m_pad78[0x8];
    bool m_Field80; // +0x80
};

void CarAITask_Enemy::vfunc_31()
{
    int t2;

    m_Field74 = 8;
    m_Field80 = false;
    t2 = sub_0002AC90(m_Field28);
    if (t2) {
        ((Object*)t2)->sub_0013D130(1);
    }
}

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_34 (0x00146C60, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Enemy car task: resets its targets and settings to defaults and clears the vehicle's current order.
// ============================================================================
// bin: xb
// va: 0x00146C60
// what: Enemy car task: resets its targets and settings to defaults and clears the vehicle's current order.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_0013cfe0 { void sub_0013CFE0(unsigned int); };
struct C_001467d0 { int sub_001467D0(unsigned int); };

extern "C" void __fastcall sub_00146C60(char* value, int unused)
{
    int value2 = -1;
    *(int*)((char*)(int)value + 0x64) = value2;
    *(int*)((char*)(int)value + 0x68) = value2;
    int value3 = *(int*)((char*)(int)value + 0x28);
    *(int*)((char*)(int)value + 0x78) = 1;
    *(unsigned char*)((char*)(int)value + 0x7c) = 0;
    *(unsigned char*)((char*)(int)value + 0x7e) = 1;
    *(float*)((char*)(int)value + 0x44) = (float)0;
    int ptr = (int)sub_0002AC90((unsigned int)value3);
    if (ptr != 0) {
        ((C_0013cfe0*)ptr)->sub_0013CFE0((unsigned int)0);
    }
    ((C_001467d0*)(int)value)->sub_001467D0((unsigned int)0);
    return;
}

// ============================================================================
// [VERIFIED] CarAITask_Enemy::vfunc_00 (0x00146D90, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns CarAITask_Enemy's static class record (ConcreteClassRep<CarAITask_Enemy>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CarAITask_Enemy::vfunc_00 (0x00146D90, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0042E15C[];

class CarAITask_Enemy
{
public:
    virtual void* vfunc_00();
};

void* CarAITask_Enemy::vfunc_00()
{
    return DAT_0042E15C;
}

