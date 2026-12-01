// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/CVManager.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CVManager::vfunc_03 (0x00223F80, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Clears the value at +0x398 unless the top bit of its second argument (one byte) is set; returns 1.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00223F80.cpp --va 0x00223F80 --bin xb --match 'vfunc_03@CVManager@'
// bin: xb
// va: 0x00223F80
// what: Clears the value at +0x398 unless the top bit of its second argument (one byte) is set; returns 1.
// unit: twin of 0x0008FE20 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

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
// [VERIFIED] CVManager::vfunc_00 (0x00228D60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: CVManager's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CVManager::vfunc_00 (0x00228D60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00228550(void);
extern "C" void __cdecl sub_00027600(int);

class CVManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual CVManager* vfunc_00(int a1);
};

CVManager* CVManager::vfunc_00(int a1)
{
    sub_00228550();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

