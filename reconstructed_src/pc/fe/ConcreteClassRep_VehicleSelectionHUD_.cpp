// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/ConcreteClassRep_VehicleSelectionHUD_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<VehicleSelectionHUD>::vfunc_01 (0x005D3340, 45 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Creates a new VehicleSelectionHUD for the class system: allocates 340 bytes and runs its constructor; null if the allocation fails.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005D3340.cpp --va 0x005D3340 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VVehicleSelectionHUD@@@@|vfunc_01@?$ConcreteClassRep@VVehicleSelectionHUD@@@|vfunc_01@?$ConcreteClassRep@UVehicleSelectionHUD@@@'
// bin: pc
// va: 0x005D3340
// what: Creates a new VehicleSelectionHUD for the class system: allocates 340 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x001BEAA0 (ConcreteClassRep<VehicleSelectionHUD>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<VehicleSelectionHUD>::vfunc_01 (0x001BEAA0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005D0160(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class VehicleSelectionHUD;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<VehicleSelectionHUD>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(340, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_005D0160(0, m_Field28);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<VehicleSelectionHUD>::vfunc_02 (0x005D3370, 44 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<GenericWeaponHUD>::vfunc_02 (0x001BCB10), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" int DAT_00829810;
extern "C" int DAT_00829814;
extern "C" unsigned char DAT_00829818;
extern "C" char DAT_00827FB0[];
extern "C" int DAT_00827FD0;
extern "C" unsigned char DAT_00827FD8;
extern "C" void __cdecl sub_00492600(int, int);

class VehicleSelectionHUD;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<VehicleSelectionHUD>::vfunc_02()
{
    sub_00492600(DAT_00827FD0, DAT_00829810);
    DAT_00829814 = (int)DAT_00827FB0;
    DAT_00829818 = 22;
    DAT_00827FD8 = 22;
}

