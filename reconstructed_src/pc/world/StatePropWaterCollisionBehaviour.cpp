// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/StatePropWaterCollisionBehaviour.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] StatePropWaterCollisionBehaviour::vfunc_02 (0x0060CAF0, 12 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// StatePropWaterCollisionBehaviour::vfunc_02 (PC 0x0060CAF0, 12 bytes)
// Puts the behaviour back into its idle state: clears the flag at +0x0C and
// stores the sentinel -1.0f in the float at +0x10.

class StatePropWaterCollisionBehaviour
{
public:
    // Slot 0. The matched PC vfunc_00 (0x0060CDB0) is the scalar deleting
    // destructor: it runs the destructor body, frees `this` when (flags & 1)
    // is set, and returns `this`. That is why it is declared as the destructor.
    virtual ~StatePropWaterCollisionBehaviour();

    // Slot 1. Nothing here shows what it does, so the stand-in stays.
    virtual void vfunc_01();

    // Slot 2. This function.
    virtual void vfunc_02();

    char m_pad04[0x8];  // +0x04, not touched here

    // +0x0C. A one-byte flag (byte store of 0). Its meaning is not shown by
    // this function, so the stand-in name stays.
    bool m_Field0C;
    char m_pad0D[0x3];  // +0x0D, alignment

    // +0x10. A float that is set to -1.0f here (0xBF800000). What it measures
    // is not shown by this function, so the stand-in name stays.
    float m_Field10;
};

void StatePropWaterCollisionBehaviour::vfunc_02()
{
    m_Field0C = false;
    m_Field10 = -1.0f;
}

// ============================================================================
// [VERIFIED] StatePropWaterCollisionBehaviour::vfunc_00 (0x0060CDB0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropWaterCollisionBehaviour::vfunc_00 (0x0060CDB0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0060CDD0(void);
extern "C" void __cdecl sub_0043CE70(int);

class StatePropWaterCollisionBehaviour
{
public:
    virtual StatePropWaterCollisionBehaviour* vfunc_00(int a1);
};

StatePropWaterCollisionBehaviour* StatePropWaterCollisionBehaviour::vfunc_00(int a1)
{
    sub_0060CDD0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

