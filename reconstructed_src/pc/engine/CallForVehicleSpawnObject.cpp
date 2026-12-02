// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CallForVehicleSpawnObject.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 8 functions matched (87.50%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CallForVehicleSpawnObject::vfunc_00 (0x005F2450, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CallForVehicleSpawnObject::vfunc_00 (0x005F2450, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BEC0[];

class CallForVehicleSpawnObject
{
public:
    virtual void* vfunc_00();
};

void* CallForVehicleSpawnObject::vfunc_00()
{
    return DAT_0082BEC0;
}

// ============================================================================
// [VERIFIED] CallForVehicleSpawnObject::vfunc_39 (0x005F2460, 9 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CallForVehicleSpawnObject::vfunc_39 (0x001D8FB0), which was matched first;
// its addresses and names were swapped for this function's.
// CallForVehicleSpawnObject::vfunc_39 (0x005F2460, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0073CBA4;

class CallForVehicleSpawnObject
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
    virtual float vfunc_39(int a1, int a2);
};

float CallForVehicleSpawnObject::vfunc_39(int a1, int a2)
{
    return DAT_0073CBA4;
}

// ============================================================================
// [VERIFIED] CallForVehicleSpawnObject::vfunc_37 (0x005F24E0, 40 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005F24E0.cpp --va 0x005F24E0 --bin pc --match 'vfunc_37@CallForVehicleSpawnObject@@|vfunc_37@CallForVehicleSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F24E0
// unit: same source as xb 0x001D8FC0 (CallForVehicleSpawnObject::vfunc_37): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CallForVehicleSpawnObject::vfunc_37 (0x001D8FC0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB0
{
    int sub_005F76A0(int);
};

class CallForVehicleSpawnObject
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
    char m_pad04[0xAC];
    FieldB0* m_FieldB0; // +0xB0
    FieldB0* m_FieldB4; // +0xB4
    char m_padB8[0x4];
    bool m_FieldBC; // +0xBC
};

void CallForVehicleSpawnObject::vfunc_37()
{
    int r_eax;

    r_eax = m_FieldBC;
    if ((unsigned char)r_eax) {
        m_FieldB0->sub_005F76A0(64);
        r_eax = m_FieldB4->sub_005F76A0(64);
    }
}

// ============================================================================
// [VERIFIED] CallForVehicleSpawnObject::vfunc_04 (0x005F2510, 104 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: CallForVehicleSpawnObject: looks up vehicleTemplate and driverTemplate (0x1E8630) into +0xB0 / +0xB4, marks both (0x1DE640), sets +0xBC, runs 0x1EA030.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005F2510.cpp --va 0x005F2510 --bin pc --match 'vfunc_04@CallForVehicleSpawnObject@'
// bin: pc
// va: 0x005F2510
// what: CallForVehicleSpawnObject: looks up vehicleTemplate and driverTemplate (0x1E8630) into +0xB0 / +0xB4, marks both (0x1DE640), sets +0xBC, runs 0x1EA030.
// how: twin
// unit: byte twin of xb 0x001D8FF0 (xb_001D8FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_005F7980
{
public:
    void sub_005F7980(int a1);
};

class Class_006027F0
{
public:
    Class_005F7980* sub_006027F0(const char* name, int a2);
};

extern "C" Class_006027F0* DAT_0082C020;

class CallForVehicleSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_006043A0(int a1);   // the base class step
    char m_pad04[0x80];
    const char* m_vehicleTemplate;   // +0x84
    char m_pad88[0x18];
    const char* m_driverTemplate;    // +0xA0
    char m_padA4[0x0C];
    Class_005F7980* m_FieldB0;       // +0xB0
    Class_005F7980* m_FieldB4;       // +0xB4
    char m_padB8[0x04];
    bool m_FieldBC;                  // +0xBC
};

void CallForVehicleSpawnObject::vfunc_04(int a1)
{
    m_FieldB0 = DAT_0082C020->sub_006027F0(m_vehicleTemplate, 1);
    m_FieldB4 = DAT_0082C020->sub_006027F0(m_driverTemplate, 0);
    m_FieldB0->sub_005F7980(0x40);
    m_FieldB4->sub_005F7980(0x40);
    m_FieldBC = true;
    sub_006043A0(a1);
}

// ============================================================================
// [VERIFIED] CallForVehicleSpawnObject::vfunc_42 (0x005F2580, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005F2580.cpp --va 0x005F2580 --bin pc --match 'vfunc_42@CallForVehicleSpawnObject@@|vfunc_42@CallForVehicleSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F2580
// unit: same source as xb 0x001D9060 (CallForVehicleSpawnObject::vfunc_42): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// CallForVehicleSpawnObject::vfunc_42 (0x001D9060, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class CallForVehicleSpawnObject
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
    virtual int vfunc_42();
    char m_pad04[0xAC];
    int m_FieldB0; // +0xB0
    int m_FieldB4; // +0xB4
};

int CallForVehicleSpawnObject::vfunc_42()
{
    if (127 & *(bool*)(m_FieldB0 + 22)) {
        if (!(*(unsigned char*)(m_FieldB4 + 22) & 127)) goto L_22;
        return 1;
    }
L_22:
    return 0;
}

// ============================================================================
// [VERIFIED] CallForVehicleSpawnObject::vfunc_01 (0x005F25B0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CallForVehicleSpawnObject::vfunc_01 (0x005F25B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005F2470(void);
extern "C" void __cdecl sub_0043CE70(int);

class CallForVehicleSpawnObject
{
public:
    virtual void vfunc_00();
    virtual CallForVehicleSpawnObject* vfunc_01(int a1);
};

CallForVehicleSpawnObject* CallForVehicleSpawnObject::vfunc_01(int a1)
{
    sub_005F2470();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] CallForVehicleSpawnObject::vfunc_45 (0x006A4970, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: CallForVehicleSpawnObject: Always returns 64.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A4970.cpp --va 0x006A4970 --bin pc --match 'vfunc_45@CallForVehicleSpawnObject@@|vfunc_45@CallForVehicleSpawnObject@'
// bin: pc
// va: 0x006A4970
// what: CallForVehicleSpawnObject: Always returns 64.
// how: twin
// unit: byte twin of xb 0x00292BD0 (CallForVehicleSpawnObject::vfunc_45): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AmbientCharacterSpawnObject::vfunc_43 (Proto 0x001B0D10), which was matched first;
// its addresses and names were swapped for this function's.
// CallForVehicleSpawnObject::vfunc_45 (Proto 0x00292BD0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class CallForVehicleSpawnObject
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
    virtual int vfunc_45();
};

int CallForVehicleSpawnObject::vfunc_45()
{
    return 64;
}

