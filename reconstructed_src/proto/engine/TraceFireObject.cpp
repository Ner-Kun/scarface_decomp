// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/TraceFireObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 7 functions matched (42.86%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_00 (0x0019C0D0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// TraceFireObject::vfunc_00 (0x0019C0D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_004146A4[];

class TraceFireObject
{
public:
    virtual void* vfunc_00();
};

void* TraceFireObject::vfunc_00()
{
    return DAT_004146A4;
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_01 (0x0019C310, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// TraceFireObject::vfunc_01 (0x0019C310, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A0604[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_00027D00(void);

class TraceFireObject
{
public:
    virtual void vfunc_00();
    virtual TraceFireObject* vfunc_01(int a1);
};

TraceFireObject* TraceFireObject::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003A0604;
    sub_00027D00();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] TraceFireObject::vfunc_17 (0x0019D0F0, 106 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Resets the trace-fire object: clears its counters, releases its sound and stored data, and removes it from a global list.
// ============================================================================
// bin: proto
// va: 0x0019D0F0
// what: Resets the trace-fire object: clears its counters, releases its sound and stored data, and removes it from a global list.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C(int);
};

extern "C" int DAT_00462F6C;
extern "C" void __cdecl sub_00012600(...);
extern "C" void __cdecl sub_00041790(...);
struct C_0019cdf0 { void sub_0019CDF0(); };

extern "C" void __fastcall sub_0019D0F0(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0xa4);
    *(int*)((char*)(int)value + 0xb0) = 0;
    *(unsigned short*)((char*)(int)value + 0x104) = 0;
    if (value2 != 0) {
        sub_00012600((unsigned int)value2, (unsigned int)0);
    }
    if ((unsigned int)*(int*)((char*)(int)value + 0xa8) > 0) {
        ((VObject*)(int)value)->Unk_12(0);
        sub_00041790((unsigned int)*(int*)((char*)(int)value + 0xa0), (unsigned int)*(int*)((char*)(int)value + 0xa8));
    }
    ((VObject2*)*(int*)((char*)DAT_00462F6C + 0x20))->Unk_1C((int)value);
    ((C_0019cdf0*)(int)value)->sub_0019CDF0();
    return;
}

