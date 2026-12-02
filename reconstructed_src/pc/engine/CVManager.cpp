// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CVManager.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CVManager::vfunc_03 (0x004E8710, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Clears the value at +0x398 unless the top bit of its second argument (one byte) is set; returns 1.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004E8710.cpp --va 0x004E8710 --bin pc --match 'vfunc_03@CVManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004E8710
// what: Clears the value at +0x398 unless the top bit of its second argument (one byte) is set; returns 1.
// how: twin
// unit: same source as xb 0x00223F80 (xb_00223F80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class CVManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, char a2);
    char m_pad04[0x394];
    int m_Field398;              // +0x398
};

int CVManager::vfunc_03(int a1, char a2)
{
    if (!(a2 & 0x80)) {
        m_Field398 = 0;
    }
    return 1;
}

// ============================================================================
// [VERIFIED] CVManager::vfunc_00 (0x004ED370, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CVManager::vfunc_00 (0x004ED370, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004ECB20(void);
extern "C" void __cdecl sub_0043CE70(int);

class CVManager
{
public:
    virtual CVManager* vfunc_00(int a1);
};

CVManager* CVManager::vfunc_00(int a1)
{
    sub_004ECB20();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

