// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleSeveredPartEffectProperties.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleSeveredPartEffectProperties::vfunc_00 (0x0062D5F0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSeveredPartEffectProperties::vfunc_00 (0x0062D5F0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082DE7C[];

class VehicleSeveredPartEffectProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleSeveredPartEffectProperties::vfunc_00()
{
    return DAT_0082DE7C;
}

// ============================================================================
// [VERIFIED] VehicleSeveredPartEffectProperties::vfunc_01 (0x0062DA60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSeveredPartEffectProperties::vfunc_01 (0x0062DA60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062D5E0(void);
extern "C" void __cdecl sub_0043CE70(int);

class VehicleSeveredPartEffectProperties
{
public:
    virtual void vfunc_00();
    virtual VehicleSeveredPartEffectProperties* vfunc_01(int a1);
};

VehicleSeveredPartEffectProperties* VehicleSeveredPartEffectProperties::vfunc_01(int a1)
{
    sub_0062D5E0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] VehicleSeveredPartEffectProperties::vfunc_04 (0x0062F4B0, 78 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0062F4B0.cpp --va 0x0062F4B0 --bin pc --match 'vfunc_04@VehicleSeveredPartEffectProperties@@|vfunc_04@VehicleSeveredPartEffectProperties@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0062F4B0
// unit: same source as xb 0x00210E40 (VehicleSeveredPartEffectProperties::vfunc_04): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as VehicleSeveredPartEffectProperties::vfunc_05 (Proto 0x001D5CF0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleSeveredPartEffectProperties::vfunc_04 (Proto 0x00210E40, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004CCDD0();
};

extern "C" char DAT_00762F08[];
extern "C" void __stdcall sub_004444D0(int);
extern "C" void __cdecl sub_0062E260(int, int, int, int);

class VehicleSeveredPartEffectProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
};

void VehicleSeveredPartEffectProperties::vfunc_04(int a1)
{
    int r_ebp, r_ebx, r_edi, r_esi;

    r_esi = (int)this;
    sub_004444D0(a1);
    r_ebp = r_esi + 32;
    r_edi = r_ebp;
    r_esi += 52;
    r_ebx = 3;
    do {
        sub_0062E260(*(int*)r_esi, r_esi + 4, r_edi, (int)DAT_00762F08);
        r_edi += 4;
        r_esi += 8;
        r_ebx -= 1;
    } while (r_ebx);
    ((Object*)r_ebp)->sub_004CCDD0();
}

