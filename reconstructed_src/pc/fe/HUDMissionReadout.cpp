// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/HUDMissionReadout.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 9 functions matched (33.33%). NOT COMPLETE YET.
// The 6 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HUDMissionReadout::vfunc_29 (0x005CF7D0, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HUDMissionReadout::vfunc_29 (0x001A32F0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDMissionReadout::vfunc_29 (0x005CF7D0, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007553D0[];
extern "C" char DAT_007553E8[];
extern "C" int __cdecl sub_00438F20(int);
extern "C" void __cdecl sub_005CF430(void);

class HUDMissionReadout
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
    char m_pad04[0x7C];
    int m_Field80; // +0x80
    char m_pad84[0x1C];
    int m_FieldA0; // +0xA0
};

void HUDMissionReadout::vfunc_29()
{
    sub_005CF430();
    if (m_Field80 == 1) {
        m_FieldA0 = sub_00438F20((int)DAT_007553E8);
        return;
    }
    m_FieldA0 = sub_00438F20((int)DAT_007553D0);
}

// ============================================================================
// [VERIFIED] HUDMissionReadout::vfunc_00 (0x005CFE10, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HUDMissionReadout::vfunc_00 (0x005CFE10, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00829798[];

class HUDMissionReadout
{
public:
    virtual void* vfunc_00();
};

void* HUDMissionReadout::vfunc_00()
{
    return DAT_00829798;
}

// ============================================================================
// [VERIFIED] HUDMissionReadout::vfunc_00 (0x005CFE30, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005CFE30.cpp --va 0x005CFE30 --bin pc --match 'vfunc_00@HUDMissionReadout@@|vfunc_00@HUDMissionReadout@'
// bin: pc
// va: 0x005CFE30
// unit: byte twin of xb 0x001A3330 (HUDMissionReadout::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// HUDMissionReadout::vfunc_00 (0x001A3330, 101 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldM64
{
    int sub_005CF960(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
};

class HUDMissionReadout
{
public:
    virtual int vfunc_00(int a1, int a2);
    int m_Field04; // +0x04
    char m_pad08[0x14];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
    char m_pad24[0x8];
    int m_Field2C; // +0x2C
};

int HUDMissionReadout::vfunc_00(int a1, int a2)
{
    int r_eax, t1;

    r_eax = a1;
    if (a1 != 24) {
        if (a1 != 27) {
            if (a1 != m_Field2C) goto L_61;
            r_eax = a2;
            r_eax = *(int*)(r_eax + 8);
            t1 = m_Field20;
            m_Field04 = r_eax;
            r_eax = ((Object*)t1)->vfunc_03(r_eax);
            *(unsigned char*)((char*)this - 0x4) |= 1;
            return r_eax;
        }
        if (m_Field1C != 2) goto L_61;
        r_eax = a2;
        r_eax = ((FieldM64*)(int)(((char*)this - 0x64)))->sub_005CF960(*(int*)(r_eax + 8));
        return r_eax;
    }
    if (m_Field1C == 1) {
        r_eax = *(int*)(a2 + 8);
        r_eax = ((FieldM64*)(int)(((char*)this - 0x64)))->sub_005CF960(r_eax);
    }
L_61:
    return r_eax;
}

