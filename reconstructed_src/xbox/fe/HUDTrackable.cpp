// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDTrackable.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 11 functions matched (72.73%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDTrackable::vfunc_00 (0x001A2A60, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HUDTrackable's static class record (ConcreteClassRep<HUDTrackable>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDTrackable::vfunc_00 (0x001A2A60, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00437204[];

class HUDTrackable
{
public:
    virtual void* vfunc_00();
};

void* HUDTrackable::vfunc_00()
{
    return DAT_00437204;
}

// ============================================================================
// [VERIFIED] HUDTrackable::vfunc_04 (0x001A2A70, 74 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDTrackable::vfunc_04 (0x001A2A70, 74 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field84
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int, int, int);
};

extern "C" void __stdcall sub_00193190(int);

class HUDTrackable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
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
    virtual void vfunc_59(int);
    virtual void vfunc_60();
    char m_pad04[0x68];
    int m_Field6C; // +0x6C
    int m_Field70; // +0x70
    char m_pad74[0x4];
    int m_Field78; // +0x78
    char m_pad7C[0x8];
    Field84* m_Field84; // +0x84
    char m_pad88[0x10];
    int m_Field98; // +0x98
};

void HUDTrackable::vfunc_04(int a1)
{
    sub_00193190(a1);
    vfunc_29();
    vfunc_59(m_Field98);
    vfunc_60();
    m_Field84->vfunc_07(m_Field78, (int)(&m_Field6C), (int)(&m_Field70));
}

// ============================================================================
// [VERIFIED] HUDTrackable::vfunc_45 (0x001A2B40, 83 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as HUDTrackable::vfunc_45 (PC 0x005CF670), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_001A2B40.cpp --va 0x001A2B40 --bin pc --match 'vfunc_45@HUDTrackable@'
// bin: pc
// va: 0x001A2B40
// what: HUDTrackable: unless the base step (0x193D50) says yes, registers its second base (+0x64) under valueDBKey and valueMaxDBKey (0xEBA00); false.
// how: twin
// unit: byte twin of xb 0x001A2B40 (xb_001A2B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_000EBA00
{
public:
    virtual void vfunc_00();
};

class Class_000EB680
{
public:
    void sub_000EBA00(int key, Class_000EBA00* listener);
};

extern "C" Class_000EB680* __cdecl sub_000EB680();

class Class_00193D50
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
    virtual bool vfunc_45(int a1);
    bool sub_00193D50(int a1);
    char m_pad04[0x60];
};

class HUDTrackable : public Class_00193D50, public Class_000EBA00
{
public:
    virtual bool vfunc_45(int a1);
    char m_pad68[0x28];
    int m_valueDBKey;      // +0x90
    int m_valueMaxDBKey;   // +0x94
};

bool HUDTrackable::vfunc_45(int a1)
{
    if (sub_00193D50(a1)) {
        return true;
    }
    sub_000EB680()->sub_000EBA00(m_valueDBKey, this);
    sub_000EB680()->sub_000EBA00(m_valueMaxDBKey, this);
    return false;
}

// ============================================================================
// [VERIFIED] HUDTrackable::vfunc_37 (0x001A2BA0, 20 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls sub_00193DE0(a1, 0) on this trackable HUD element and returns whether the result is non-zero.
// ============================================================================
// bin: xb
// va: 0x001A2BA0
// what: Calls sub_00193DE0(a1, 0) on this trackable HUD element and returns whether the result is non-zero.
// tool: Gemini 4 Neon

class HUDTrackable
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
    virtual unsigned char vfunc_37(int a1, int a2);
    unsigned char sub_00193DE0(int a1, int a2);
};

unsigned char HUDTrackable::vfunc_37(int a1, int)
{
    return sub_00193DE0(a1, 0) != 0;
}

// ============================================================================
// [VERIFIED] HUDTrackable::vfunc_29 (0x001A2FC0, 274 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Sets up the trackable HUD marker: looks up its named objects, rebuilds its 64-byte helper and creates its 96-byte helper if missing.
// ============================================================================
// bin: xb
// va: 0x001A2FC0
// what: Sets up the trackable HUD marker: looks up its named objects, rebuilds its 64-byte helper and creates its 96-byte helper if missing.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_bv40 { int d[10]; };

extern "C" float DAT_0039D580;
extern "C" float DAT_0039D664;
extern "C" int __cdecl sub_00023EC0(...);
extern "C" int __cdecl sub_00027590(...);
extern "C" void __cdecl sub_00027600(...);
struct C_00193150 { void sub_00193150(); };
struct C_0019d4d0 { int sub_0019D4D0(); };
struct C_001c4810 { int sub_001C4810(il2c_bv40); };

extern "C" int __fastcall sub_001A2FC0(char* value, int unused)
{
    int v_l40[10];
    int value5;
    float f;
    int value6;
    int value7;
    float f2;
    int ptr;
    int value8;
    int ptr2;
    int result2;
    ((C_00193150*)(int)value)->sub_00193150();
    int value2 = *(int*)((char*)(int)value + 0x78);
    if (value2 != 0) {
        *(int*)((char*)(int)value + 0x74) = (int)sub_00023EC0((unsigned int)value2);
    }
    int value3 = *(int*)((char*)(int)value + 0x88);
    if (value3 != 0) {
        sub_00027600((unsigned int)value3);
        *(int*)((char*)(int)value + 0x88) = 0;
    }
    int value4 = *(int*)((char*)(int)value + 0x7c);
    if (value4 != 0) {
        value5 = (int)sub_00023EC0((unsigned int)value4);
        f = DAT_0039D580;
        *(int*)((char*)(int)value + 0x8c) = value5;
        *(int*)&v_l40[0] = value5;
        value6 = *(int*)((char*)(int)value + 0x74);
        *(float*)&v_l40[2] = f;
        *(int*)&v_l40[1] = value6;
        value7 = (int)*(float*)((char*)(int)value + 0x98);
        *(float*)&v_l40[6] = (float)0;
        *(float*)&v_l40[7] = (float)0;
        *(float*)&v_l40[8] = (float)0;
        f2 = DAT_0039D664;
        *(int*)&v_l40[3] = value7;
        *(int*)&v_l40[4] = 255;
        *(int*)&v_l40[5] = value7;
        *(float*)&v_l40[9] = f2;
        ptr = (int)sub_00027590((unsigned int)64);
        if (ptr != 0) {
            value8 = (int)((C_001c4810*)ptr)->sub_001C4810(*(il2c_bv40*)(int)&v_l40);
        } else {
            value8 = 0;
        }
        *(int*)((char*)(int)value + 0x88) = value8;
    }
    int result = *(int*)((char*)(int)value + 0x84);
    if (result == 0) {
        ptr2 = (int)sub_00027590((unsigned int)96);
        if (ptr2 != 0) {
            result2 = (int)((C_0019d4d0*)ptr2)->sub_0019D4D0();
            *(int*)((char*)(int)value + 0x84) = result2;
            return result2;
        }
        result = 0;
        *(int*)((char*)(int)value + 0x84) = result;
    }
    return result;
}

// ============================================================================
// [VERIFIED] HUDTrackable::vfunc_00 (0x001A30E0, 39 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDTrackable::vfunc_00 (0x001A30E0, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
};

class HUDTrackable
{
public:
    virtual void vfunc_00(int a1, int a2);
    int m_Field04; // +0x04
    char m_pad08[0x18];
    int m_Field20; // +0x20
    char m_pad24[0x8];
    int m_Field2C; // +0x2C
};

void HUDTrackable::vfunc_00(int a1, int a2)
{
    int r_eax, t1;

    r_eax = a1;
    if (a1 == m_Field2C) {
        r_eax = *(int*)(a2 + 8);
        t1 = m_Field20;
        m_Field04 = r_eax;
        r_eax = ((Object*)t1)->vfunc_03(r_eax);
        *(unsigned char*)((char*)this - 0x4) |= 1;
    }
}

// ============================================================================
// [VERIFIED] HUDTrackable::vfunc_44 (0x001A3110, 123 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: HUDTrackable: unless the base step (0x193620) says yes, reads valueDBKey into +0x68 (0xEB690), gives it to +0x84, sets bit 0 of +0x60, registers for both keys.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_001A3110.cpp --va 0x001A3110 --bin xb --match 'vfunc_44@HUDTrackable@'
// bin: xb
// va: 0x001A3110
// what: HUDTrackable: unless the base step (0x193620) says yes, reads valueDBKey into +0x68 (0xEB690), gives it to +0x84, sets bit 0 of +0x60, registers for both keys.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_000EB930
{
public:
    virtual void vfunc_00();
};

class Class_000EB680
{
public:
    int sub_000EB690(int key, int a2);
    void sub_000EB930(int key, Class_000EB930* listener, int a3);
};

extern "C" Class_000EB680* __cdecl sub_000EB680();

class Class_001A3110
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int value);
};

class Class_00193620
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
    virtual bool vfunc_44(int a1);
    bool sub_00193620(int a1);
    char m_pad04[0x5C];
    unsigned char m_Flag60_0 : 1;   // +0x60
};

class HUDTrackable : public Class_00193620, public Class_000EB930
{
public:
    virtual bool vfunc_44(int a1);
    int m_Field68;                // +0x68
    char m_pad6C[0x18];
    Class_001A3110* m_Field84;    // +0x84
    char m_pad88[0x08];
    int m_valueDBKey;             // +0x90
    int m_valueMaxDBKey;          // +0x94
};

bool HUDTrackable::vfunc_44(int a1)
{
    if (sub_00193620(a1)) {
        return true;
    }
    m_Field68 = sub_000EB680()->sub_000EB690(m_valueDBKey, 0);
    m_Field84->vfunc_04(m_Field68);
    m_Flag60_0 = 1;
    sub_000EB680()->sub_000EB930(m_valueDBKey, this, 0);
    sub_000EB680()->sub_000EB930(m_valueMaxDBKey, this, 0);
    return false;
}

// ============================================================================
// [VERIFIED] HUDTrackable::vfunc_01 (0x001A32D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: HUDTrackable's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HUDTrackable::vfunc_01 (0x001A32D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001A2A10(void);
extern "C" void __cdecl sub_00027600(int);

class HUDTrackable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual HUDTrackable* vfunc_01(int a1);
};

HUDTrackable* HUDTrackable::vfunc_01(int a1)
{
    sub_001A2A10();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

