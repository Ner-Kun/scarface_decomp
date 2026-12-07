// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/AITask_WatchDangerSource.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 9 functions matched (66.67%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AITask_WatchDangerSource::vfunc_44 (0x0010BDE0, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AITask_BasicInVehicle::vfunc_40 (0x0010CDB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_WatchDangerSource::vfunc_44 (0x0010BDE0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0038DF94[];
extern "C" int DAT_0045C094;
extern "C" bool DAT_0045C098;
extern "C" int __cdecl sub_00065CF0(int, int);

class AITask_WatchDangerSource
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

int AITask_WatchDangerSource::vfunc_44()
{
    int t1;

    if (!(1 & DAT_0045C098)) {
        *(int*)&DAT_0045C098 = *(int*)&DAT_0045C098 | 1;
        t1 = sub_00065CF0((int)DAT_0038DF94, 0);
        DAT_0045C094 = t1;
        return t1;
    }
    return DAT_0045C094;
}

// ============================================================================
// [VERIFIED] AITask_WatchDangerSource::vfunc_45 (0x0010BE20, 77 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Has the danger-watching AI task look toward its danger source, using a timed value from +0xE4.
// ============================================================================
// bin: proto
// va: 0x0010BE20
// what: Has the danger-watching AI task look toward its danger source, using a timed value from +0xE4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_000F1DD0(...);
struct C_00103090 { int sub_00103090(unsigned int, unsigned int, unsigned int); };
struct C_001030d0 { int sub_001030D0(unsigned int); };
struct C_001032b0 { int sub_001032B0(unsigned int); };
struct C_001033b0 { int sub_001033B0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0010BE20(char* value, int unused, int obj)
{
    int value2 = *(int*)((char*)(int)value + 0xe4);
    int value3 = (int)((C_001032b0*)obj)->sub_001032B0((unsigned int)(int)sub_000F1DD0((unsigned int)value2, (unsigned int)1056964608));
    int value4 = (int)value + 88;
    int value5 = value3;
    int value6 = (int)((C_001033b0*)obj)->sub_001033B0((unsigned int)value4, (unsigned int)0);
    int value7 = (int)((C_001030d0*)obj)->sub_001030D0((unsigned int)value6);
    ((C_00103090*)obj)->sub_00103090((unsigned int)value5, (unsigned int)value7, (unsigned int)2);
    return;
}

// ============================================================================
// [VERIFIED] AITask_WatchDangerSource::vfunc_00 (0x0010BE70, 23 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_WatchDangerSource::vfunc_00 (Proto 0x0010BE70, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0045A0EC;

class AITask_WatchDangerSource
{
public:
    virtual bool vfunc_00();
    char m_pad04[0x70];
    int m_Field74; // +0x74
};

bool AITask_WatchDangerSource::vfunc_00()
{
    return (*(int*)(DAT_0045A0EC + 44) - m_Field74) >= 750;
}

// ============================================================================
// [VERIFIED] AITask_WatchDangerSource::vfunc_46 (0x0010C270, 129 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts the danger-watching AI task: records the current time, clears a flag and stores a 20-byte snapshot of the target.
// ============================================================================
// bin: proto
// va: 0x0010C270
// what: Starts the danger-watching AI task: records the current time, clears a flag and stores a 20-byte snapshot of the target.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A0EC;
struct C_000d52e0 { int sub_000D52E0(); };
struct C_000ed8f0 { int sub_000ED8F0(unsigned int); };
extern "C" void __cdecl sub_000F2750(...);

extern "C" int __fastcall sub_0010C270(char* value, int unused)
{
    int v_l20[5];
    int value2;
    if ((int)value != 0) {
        value2 = (int)value + 84;
    } else {
        value2 = 0;
    }
    sub_000F2750((unsigned int)value2);
    int ptr = (int)value + 100;
    *(int*)((char*)(int)value + 0xe8) = (int)((C_000d52e0*)ptr)->sub_000D52E0();
    int value3 = *(int*)((char*)DAT_0045A0EC + 0x2c);
    int value4 = (int)&v_l20;
    *(int*)((char*)(int)value + 0xc8) = value3;
    int ptr2 = ptr;
    *(int*)((char*)(int)value + 0xe0) = 0;
    int ptr3 = (int)((C_000ed8f0*)ptr2)->sub_000ED8F0((unsigned int)value4);
    *(int*)((char*)(int)value + 0xcc) = *(int*)ptr3;
    *(int*)((char*)(int)value + 0xd0) = *(int*)((char*)ptr3 + 4);
    *(int*)((char*)(int)value + 0xd4) = *(int*)((char*)ptr3 + 8);
    *(int*)((char*)(int)value + 0xd8) = *(int*)((char*)ptr3 + 0xc);
    int result = *(int*)((char*)ptr3 + 0x10);
    *(int*)((char*)(int)value + 0xdc) = result;
    return result;
}

// ============================================================================
// [VERIFIED] AITask_WatchDangerSource::vfunc_02 (0x0010C550, 45 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AITask_WatchDangerSource::vfunc_02 (Proto 0x0010C550, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_WatchDangerSource
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1);
    char m_pad04[0x74];
    int m_Field78; // +0x78
    int m_Field7C; // +0x7C
    int m_Field80; // +0x80
    int m_Field84; // +0x84
    int m_Field88; // +0x88
};

int AITask_WatchDangerSource::vfunc_02(int a1)
{
    *(int*)a1 = m_Field78;
    *(int*)(a1 + 4) = m_Field7C;
    *(int*)(a1 + 8) = m_Field80;
    *(int*)(a1 + 12) = m_Field84;
    *(int*)(a1 + 16) = m_Field88;
    return a1;
}

// ============================================================================
// [VERIFIED] AITask_WatchDangerSource::vfunc_00 (0x0010C790, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_WatchDangerSource::vfunc_00 (0x0010C790, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00403FD8[];

class AITask_WatchDangerSource
{
public:
    virtual void* vfunc_00();
};

void* AITask_WatchDangerSource::vfunc_00()
{
    return DAT_00403FD8;
}

