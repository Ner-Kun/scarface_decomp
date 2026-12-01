// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/WeaponStreamingClient.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] WeaponStreamingClient::vfunc_03 (0x004E7D60, 26 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as WeaponStreamingClient::vfunc_02 (Proto 0x000DB8F0), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponStreamingClient::vfunc_03 (Proto 0x004E7D60, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004B9BF0();
};

extern "C" int __stdcall sub_00673C00(int);
extern "C" int __stdcall sub_004B9900(int);

class WeaponStreamingClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
};

void WeaponStreamingClient::vfunc_03(int a1)
{
    ((Object*)sub_004B9900(sub_00673C00(a1)))->sub_004B9BF0();
}

// ============================================================================
// [VERIFIED] WeaponStreamingClient::vfunc_02 (0x004E7D80, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as WeaponStreamingClient::vfunc_02 (0x000EED60), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponStreamingClient::vfunc_02 (0x004E7D80, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0040A4A0(void);
extern "C" void __cdecl sub_0058B580(void);

class WeaponStreamingClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual bool vfunc_02();
};

bool WeaponStreamingClient::vfunc_02()
{
    sub_0040A4A0();
    sub_0058B580();
    return true;
}

// ============================================================================
// [VERIFIED] WeaponStreamingClient::vfunc_00 (0x004E8350, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// WeaponStreamingClient::vfunc_00 (0x004E8350, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004E82B0(void);
extern "C" void __cdecl sub_0043CE70(int);

class WeaponStreamingClient
{
public:
    virtual WeaponStreamingClient* vfunc_00(int a1);
};

WeaponStreamingClient* WeaponStreamingClient::vfunc_00(int a1)
{
    sub_004E82B0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

