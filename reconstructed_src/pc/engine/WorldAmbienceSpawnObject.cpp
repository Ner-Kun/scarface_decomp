// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/WorldAmbienceSpawnObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 13 functions matched (30.77%). NOT COMPLETE YET.
// The 9 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WorldAmbienceSpawnObject::vfunc_00 (0x006053F0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// WorldAmbienceSpawnObject::vfunc_00 (0x006053F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BCDC[];

class WorldAmbienceSpawnObject
{
public:
    virtual void* vfunc_00();
};

void* WorldAmbienceSpawnObject::vfunc_00()
{
    return DAT_0082BCDC;
}

// ============================================================================
// [VERIFIED] WorldAmbienceSpawnObject::vfunc_46 (0x00605400, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as WorldAmbienceSpawnObject::vfunc_46 (0x001EAFE0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00605400
// what: Reads flag bit 4 of the byte at +0xB3.
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example)
class Class_00605400
{
public:
    bool sub_00605400();
    char m_pad00[0xB3];
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

bool Class_00605400::sub_00605400()
{
    return m_Flag4;
}

// ============================================================================
// [VERIFIED] WorldAmbienceSpawnObject::vfunc_41 (0x00605460, 14 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as WorldAmbienceSpawnObject::vfunc_39 (Proto 0x001B1580), which was matched first;
// its addresses and names were swapped for this function's.
// WorldAmbienceSpawnObject::vfunc_41 (Proto 0x00605460, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0065AE30(int);
};

class WorldAmbienceSpawnObject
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
    virtual void vfunc_41(int a1, int a2);
};

void WorldAmbienceSpawnObject::vfunc_41(int a1, int a2)
{
    ((Object*)a1)->sub_0065AE30(0);
}

// ============================================================================
// [VERIFIED] WorldAmbienceSpawnObject::vfunc_01 (0x00605DA0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// WorldAmbienceSpawnObject::vfunc_01 (0x00605DA0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00605D20(void);
extern "C" void __cdecl sub_0043CE70(int);

class WorldAmbienceSpawnObject
{
public:
    virtual void vfunc_00();
    virtual WorldAmbienceSpawnObject* vfunc_01(int a1);
};

WorldAmbienceSpawnObject* WorldAmbienceSpawnObject::vfunc_01(int a1)
{
    sub_00605D20();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

