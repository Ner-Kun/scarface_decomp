// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/GameObjectManager.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 4 functions matched (50.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GameObjectManager::vfunc_00 (0x0022BCD0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: GameObjectManager's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GameObjectManager::vfunc_00 (0x0022BCD0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0022B4A0(void);
extern "C" void __cdecl sub_00027600(int);

class GameObjectManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual GameObjectManager* vfunc_00(int a1);
};

GameObjectManager* GameObjectManager::vfunc_00(int a1)
{
    sub_0022B4A0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GameObjectManager::vfunc_03 (0x0022C0E0, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as GameObjectManager::vfunc_03 (PC 0x004F05B0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0022C0E0.cpp --va 0x0022C0E0 --bin pc --match 'vfunc_03@GameObjectManager@'
// bin: pc
// va: 0x0022C0E0
// what: Hands its first argument, the value at +0x34 and 0 to 0x22BE40 of the same object; returns 4.
// how: twin
// unit: byte twin of xb 0x0022C0E0 (xb_0022C0E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class GameObjectManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
    void sub_0022BE40(int a1, int a2, int a3);
    char m_pad04[0x30];
    int m_Field34;               // +0x34
};

int GameObjectManager::vfunc_03(int a1, int a2)
{
    sub_0022BE40(a1, m_Field34, 0);
    return 4;
}

