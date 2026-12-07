// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/AITask_ReactToVisibleGun.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 8 functions matched (75.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_ReactToVisibleGun::vfunc_44 (0x0010BCC0, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_ReactToVisibleGun::vfunc_44 (0x0010BCC0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0038D630[];
extern "C" int DAT_0045C08C;
extern "C" bool DAT_0045C090;
extern "C" int __cdecl sub_00065CF0(int, int);

class AITask_ReactToVisibleGun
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

int AITask_ReactToVisibleGun::vfunc_44()
{
    int t1;

    if (!(1 & DAT_0045C090)) {
        *(int*)&DAT_0045C090 = *(int*)&DAT_0045C090 | 1;
        t1 = sub_00065CF0((int)DAT_0038D630, 0);
        DAT_0045C08C = t1;
        return t1;
    }
    return DAT_0045C08C;
}

// ============================================================================
// [VERIFIED] AITask_ReactToVisibleGun::vfunc_02 (0x0010BD00, 20 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: React-to-visible-gun task: passes the value to its member at +0x0C and returns it.
// ============================================================================
// AITask_ReactToVisibleGun::vfunc_02 (Proto 0x0010BD00, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_000ED8F0(int);
};

class AITask_ReactToVisibleGun
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1);
};

int AITask_ReactToVisibleGun::vfunc_02(int a1)
{
    ((Object*)(int)this + 12)->sub_000ED8F0(a1);
    return a1;
}

// ============================================================================
// [VERIFIED] AITask_ReactToVisibleGun::vfunc_46 (0x0010BD20, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts the react-to-visible-gun AI task: resets its base part, arms a 60-second timer and sets its state to 2.
// ============================================================================
// bin: proto
// va: 0x0010BD20
// what: Starts the react-to-visible-gun AI task: resets its base part, arms a 60-second timer and sets its state to 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000bae60 { int sub_000BAE60(unsigned int); };
extern "C" int __cdecl sub_000F1DD0(...);
extern "C" void __cdecl sub_000F2750(...);

extern "C" void __fastcall sub_0010BD20(char* value, int unused)
{
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_000F2750((unsigned int)value2);
    ((C_000bae60*)((int)value + 196))->sub_000BAE60((unsigned int)(int)sub_000F1DD0((unsigned int)60000, (unsigned int)1056964608));
    *(int*)((char*)(int)value + 0xb0) = 2;
    return;
}

// ============================================================================
// [VERIFIED] AITask_ReactToVisibleGun::vfunc_47 (0x0010BD60, 35 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_ReactToVisibleGun::vfunc_47 (Proto 0x0010BD60, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_000F2770(int);

class AITask_ReactToVisibleGun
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
    char m_pad04[0x50];
    int m_Field54; // +0x54
    char m_pad58[0x58];
    int m_FieldB0; // +0xB0
};

void AITask_ReactToVisibleGun::vfunc_47()
{
    int r_eax;

    if (this) {
        r_eax = (int)(&m_Field54);
    } else {
        r_eax = 0;
    }
    sub_000F2770(r_eax);
    m_FieldB0 = 0;
}

// ============================================================================
// [VERIFIED] AITask_ReactToVisibleGun::vfunc_00 (0x0010C930, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_ReactToVisibleGun::vfunc_00 (0x0010C930, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00403FAC[];

class AITask_ReactToVisibleGun
{
public:
    virtual void* vfunc_00();
};

void* AITask_ReactToVisibleGun::vfunc_00()
{
    return DAT_00403FAC;
}

// ============================================================================
// [VERIFIED] AITask_ReactToVisibleGun::vfunc_03 (0x0010C940, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_PedFlee::vfunc_03 (0x001095B0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x0010C940
// what: Returns a fixed number kept in the game's data.
// tool: Claude Fable 5.2 (look-alike of 0x000EFD20, names and addresses swapped)
// AITask_ReactToVisibleGun::vfunc_03 (0x0010C940, 7 bytes)
extern "C" float DAT_0038E450;

class AITask_ReactToVisibleGun
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual float vfunc_03();
};

float AITask_ReactToVisibleGun::vfunc_03()
{
    return DAT_0038E450;
}

