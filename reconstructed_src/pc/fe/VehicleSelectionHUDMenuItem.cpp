// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/VehicleSelectionHUDMenuItem.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleSelectionHUD::VehicleSelectionHUDMenuItem::vfunc_05 (0x005B1D80, 54 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005B1D80.cpp --va 0x005B1D80 --bin pc --match 'vfunc_05@VehicleSelectionHUDMenuItem@VehicleSelectionHUD@@|vfunc_05@VehicleSelectionHUDMenuItem@VehicleSelectionHUD@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005B1D80
// unit: same source as xb 0x001AF040 (VehicleSelectionHUD::VehicleSelectionHUDMenuItem::vfunc_05): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VehicleSelectionHUD::VehicleSelectionHUDMenuItem::vfunc_05 (0x001AF040, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field34
{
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
    virtual int vfunc_39(int, int, int);
};

extern "C" char DAT_00750214[];
extern "C" int __cdecl sub_00491A70(int, int, int);

namespace VehicleSelectionHUD {

class VehicleSelectionHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05(int a1);
    char m_pad04[0x30];
    Field34* m_Field34; // +0x34
};

int VehicleSelectionHUDMenuItem::vfunc_05(int a1)
{
    int r_eax, t1;

    r_eax = *(int*)(a1 + 8);
    t1 = *(int*)(a1 + 12);
    if (m_Field34) {
        r_eax = sub_00491A70((int)DAT_00750214, t1, r_eax);
        r_eax = m_Field34->vfunc_39(r_eax, 0, 0);
    }
    return r_eax;
}

}

// ============================================================================
// [VERIFIED] VehicleSelectionHUD::VehicleSelectionHUDMenuItem::vfunc_00 (0x005B3FB0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSelectionHUD::VehicleSelectionHUDMenuItem::vfunc_00 (0x005B3FB0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005B1D10(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace VehicleSelectionHUD {

class VehicleSelectionHUDMenuItem
{
public:
    virtual VehicleSelectionHUDMenuItem* vfunc_00(int a1);
};

VehicleSelectionHUDMenuItem* VehicleSelectionHUDMenuItem::vfunc_00(int a1)
{
    sub_005B1D10();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] VehicleSelectionHUD::VehicleSelectionHUDMenuItem::vfunc_03 (0x005B68A0, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as VehicleSelectionHUD::VehicleSelectionHUDMenuItem::vfunc_03 (0x001AF080), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSelectionHUD::VehicleSelectionHUDMenuItem::vfunc_03 (0x005B68A0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual void vfunc_17(int);
};

namespace VehicleSelectionHUD {

class VehicleSelectionHUDMenuItem
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
    char m_pad04[0x1];
    unsigned char m_Field05; // +0x05
    char m_pad06[0x2A];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
};

void VehicleSelectionHUDMenuItem::vfunc_03(int a1)
{
    int t1, t3;

    t1 = m_Field34;
    if (m_Field34) {
        ((Object*)t1)->vfunc_17(a1);
    }
    t3 = m_Field30;
    if (m_Field30) {
        ((Object*)t3)->vfunc_17(a1);
    }
    m_Field05 = (unsigned char)a1;
}

}

