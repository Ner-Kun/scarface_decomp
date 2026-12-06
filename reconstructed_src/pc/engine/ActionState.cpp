// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ActionState.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ActionState::vfunc_04 (0x0056B7D0, 91 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 | 1 external relocation(s) unchecked
// ============================================================================
// ActionState::vfunc_04 (PC 0x0056B7D0, 91 bytes)
//
// What the code shows:
//   1. A 4-byte local object is set up with the constant 10 (sub_0043C710).
//   2. The single argument is forwarded unchanged to the non-virtual member
//      sub_004444D0 on the same 'this'.
//   3. The local object is torn down again (sub_0043C730). This also happens
//      on unwind, which is why the function carries an EH frame.
//
// Nothing here shows what the constant 10, the scoped object or the forwarded
// call mean, so those keep their stand-in names.

// 4-byte helper object that lives on the stack for the duration of the call.
// Stand-in name kept: only its size and its two calls are visible here.
struct Object
{
    int m_Field00;              // only field; never read here, purpose unknown

    void sub_0043C710(int);     // called first, with 10
    void sub_0043C730();        // called last, and on unwind
};

// RAII wrapper: sub_0043C710 runs in the constructor and sub_0043C730 in the
// destructor, so the pair brackets the body of the scope.
struct ScopedObject
{
    Object m_Object;

    ScopedObject(int value) { m_Object.sub_0043C710(value); }
    ~ScopedObject() { m_Object.sub_0043C730(); }
};

class ActionState
{
public:
    virtual void vfunc_00();
    // The matched ActionState::vfunc_01 is the scalar deleting destructor
    // (it frees 'this' when flags & 1). The stand-in name is kept so it stays
    // the same as in the other matched functions of this class.
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int forwardedArg);

    // Non-virtual member that does the real work; its purpose is not visible here.
    void sub_004444D0(int);
};

// forwardedArg: named for what the code does with it, since it is only passed
// straight through to sub_004444D0.
void ActionState::vfunc_04(int forwardedArg)
{
    // Alive for the whole call; destroyed on normal exit and on unwind.
    ScopedObject scope(10);

    sub_004444D0(forwardedArg);
}

// ============================================================================
// [VERIFIED] ActionState::vfunc_01 (0x0056BBE0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ActionState::vfunc_01 (0x0056BBE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0056B780(void);
extern "C" void __cdecl sub_0043CE70(int);

class ActionState
{
public:
    virtual void vfunc_00();
    virtual ActionState* vfunc_01(int a1);
};

ActionState* ActionState::vfunc_01(int a1)
{
    sub_0056B780();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

