// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/HUDMeterWithIcon.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 12 functions matched (66.67%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDMeterWithIcon::vfunc_00 (0x00198BA0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns HUDMeterWithIcon's static class record (ConcreteClassRep<HUDMeterWithIcon>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDMeterWithIcon::vfunc_00 (0x00198BA0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00436AAC[];

class HUDMeterWithIcon
{
public:
    virtual void* vfunc_00();
};

void* HUDMeterWithIcon::vfunc_00()
{
    return DAT_00436AAC;
}

// ============================================================================
// [VERIFIED] HUDMeterWithIcon::vfunc_59 (0x00198BB0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// HUDMeterWithIcon::vfunc_59 (0x00198BB0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HUDMeterWithIcon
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
    char m_pad04[0x64];
    int m_Field68; // +0x68
};

void HUDMeterWithIcon::vfunc_59()
{
    m_Field68 = 0;
}

// ============================================================================
// [VERIFIED] HUDMeterWithIcon::vfunc_29 (0x00198BC0, 117 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: HUDMeterWithIcon: HUDCallout2's step (0x193150), slot 59 when MeterName is set, then finds LayerName / IconName into +0x70 / +0x78 and passes the flag.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00198BC0.cpp --va 0x00198BC0 --bin xb --match 'vfunc_29@HUDMeterWithIcon@'
// bin: xb
// va: 0x00198BC0
// what: HUDMeterWithIcon: HUDCallout2's step (0x193150), slot 59 when MeterName is set, then finds LayerName / IconName into +0x70 / +0x78 and passes the flag.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00023EC0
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
    virtual void vfunc_17(bool value);
};

extern "C" Class_00023EC0* __cdecl sub_00023EC0(const char* name);

class HUDMeterWithIcon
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
    void sub_00193150();   // the step of HUDCallout2
    char m_pad04[0x5C];
    unsigned char m_Bits60 : 4;   // +0x60
    bool m_Flag4 : 1;
    char m_pad61[0x0B];
    const char* m_MeterName;      // +0x6C
    Class_00023EC0* m_Field70;    // +0x70
    const char* m_LayerName;      // +0x74
    Class_00023EC0* m_Field78;    // +0x78
    const char* m_IconName;       // +0x7C
};

void HUDMeterWithIcon::vfunc_29()
{
    sub_00193150();
    if (m_MeterName) {
        vfunc_59();
    }
    if (m_LayerName) {
        m_Field70 = sub_00023EC0(m_LayerName);
        if (m_Field70) {
            m_Field70->vfunc_17(m_Flag4);
        }
    }
    if (m_IconName) {
        m_Field78 = sub_00023EC0(m_IconName);
        if (m_Field78) {
            m_Field78->vfunc_17(m_Flag4);
        }
    }
}

// ============================================================================
// [VERIFIED] HUDMeterWithIcon::vfunc_54 (0x00198C40, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x00198C40
// what: 
// tool: the portal's starter code (no AI)

// HUDMeterWithIcon::vfunc_54 (0x00198C40, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field68
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
    virtual bool vfunc_07();
};

class HUDMeterWithIcon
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
    virtual void vfunc_54(int a1);
    void sub_00193280(int);
    char m_pad04[0x24];
    int m_Field28; // +0x28
    char m_pad2C[0x34];
    unsigned char m_Field60; // +0x60
    char m_pad61[0x7];
    Field68* m_Field68; // +0x68
};

void HUDMeterWithIcon::vfunc_54(int a1)
{
    if (!(m_Field60 & 1)) {
        if (m_Field28 == -1) goto L_3B;
    }
    sub_00193280(a1);
    if (m_Field68->vfunc_07()) {
        m_Field68->vfunc_06(a1);
        return;
    }
    m_Field60 &= 254;
L_3B:
    ;
}

// ============================================================================
// [VERIFIED] HUDMeterWithIcon::vfunc_35 (0x00198C80, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as HUDMeterWithIcon::vfunc_35 (PC 0x005C6310), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00198C80.cpp --va 0x00198C80 --bin pc --match 'vfunc_35@HUDMeterWithIcon@'
// bin: pc
// va: 0x00198C80
// what: Asks 0x1933E0 of the same object with its three arguments and returns its true/false answer.
// how: twin
// unit: byte twin of xb 0x00198C80 (xb_00198C80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class HUDMeterWithIcon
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
    virtual bool vfunc_35(int a1, int a2, int a3);
    bool sub_001933E0(int a1, int a2, int a3);
};

bool HUDMeterWithIcon::vfunc_35(int a1, int a2, int a3)
{
    if (sub_001933E0(a1, a2, a3)) {
        return true;
    }
    return false;
}

// ============================================================================
// [VERIFIED] HUDMeterWithIcon::vfunc_45 (0x00198D30, 83 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as HUDMeterWithIcon::vfunc_45 (PC 0x005C63C0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00198D30.cpp --va 0x00198D30 --bin pc --match 'vfunc_45@HUDMeterWithIcon@'
// bin: pc
// va: 0x00198D30
// what: HUDMeterWithIcon: unless the base step (0x193D50) says yes, registers its second base (+0x64) under DataValue and DataValueMax (0xEBA00); false.
// how: twin
// unit: byte twin of xb 0x00198D30 (xb_00198D30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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

class HUDMeterWithIcon : public Class_00193D50, public Class_000EBA00
{
public:
    virtual bool vfunc_45(int a1);
    char m_pad68[0x18];
    int m_DataValue;      // +0x80
    int m_DataValueMax;   // +0x84
};

bool HUDMeterWithIcon::vfunc_45(int a1)
{
    if (sub_00193D50(a1)) {
        return true;
    }
    sub_000EB680()->sub_000EBA00(m_DataValue, this);
    sub_000EB680()->sub_000EBA00(m_DataValueMax, this);
    return false;
}

// ============================================================================
// [VERIFIED] HUDMeterWithIcon::vfunc_37 (0x00198D90, 83 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: HUDMeterWithIcon: unless the base step (0x193DE0) says yes, passes argument 1 to slot 8 of +0x68, slot 17 of +0x70 and (IconName set) slot 17 of +0x78.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00198D90.cpp --va 0x00198D90 --bin xb --match 'vfunc_37@HUDMeterWithIcon@'
// bin: xb
// va: 0x00198D90
// what: HUDMeterWithIcon: unless the base step (0x193DE0) says yes, passes argument 1 to slot 8 of +0x68, slot 17 of +0x70 and (IconName set) slot 17 of +0x78.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00023EC0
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
    virtual void vfunc_08(int a1);
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int a1);
};

class HUDMeterWithIcon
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
    virtual bool vfunc_37(int a1, int a2);
    bool sub_00193DE0(int a1, int a2);   // the base class step
    char m_pad04[0x64];
    Class_00023EC0* m_Field68;   // +0x68
    const char* m_MeterName;     // +0x6C
    Class_00023EC0* m_Field70;   // +0x70
    const char* m_LayerName;     // +0x74
    Class_00023EC0* m_Field78;   // +0x78
    const char* m_IconName;      // +0x7C
};

bool HUDMeterWithIcon::vfunc_37(int a1, int a2)
{
    if (sub_00193DE0(a1, a2)) {
        return true;
    }
    if (m_Field68) {
        m_Field68->vfunc_08(a1);
    }
    if (m_Field70) {
        m_Field70->vfunc_17(a1);
    }
    if (m_IconName) {
        m_Field78->vfunc_17(a1);
    }
    return false;
}

// ============================================================================
// [VERIFIED] HUDMeterWithIcon::vfunc_01 (0x0019A7E0, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: HUDMeterWithIcon's deleting destructor: releases its icon at +0x68, runs the base HUD destructor, frees itself when asked.
// ============================================================================
// HUDMeterWithIcon::vfunc_01 (0x0019A7E0, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
};

extern "C" char DAT_003BBD64[];
extern "C" char DAT_003BBD6C[];
extern "C" void __cdecl sub_00027600(int);

class HUDMeterWithIcon
{
public:
    virtual void vfunc_00();
    virtual HUDMeterWithIcon* vfunc_01(int a1);
    void sub_00193F80();
    char m_pad04[0x60];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
};

HUDMeterWithIcon* HUDMeterWithIcon::vfunc_01(int a1)
{
    int t1;

    t1 = m_Field68;
    *(int*)this = (int)DAT_003BBD6C;
    m_Field64 = (int)DAT_003BBD64;
    if (m_Field68) {
        ((Object*)t1)->vfunc_00(1);
    }
    sub_00193F80();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

