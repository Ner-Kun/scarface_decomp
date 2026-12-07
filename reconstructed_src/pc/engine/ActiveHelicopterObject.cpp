// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ActiveHelicopterObject.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 12 functions matched (41.67%). NOT COMPLETE YET.
// The 7 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ActiveHelicopterObject::vfunc_10 (0x006346D0, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveHelicopterObject::vfunc_10 (0x002156C0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveHelicopterObject::vfunc_10 (0x006346D0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004DC860();
};

class ActiveHelicopterObject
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
};

void ActiveHelicopterObject::vfunc_10()
{
    ((Object*)(int)this + 1640)->sub_004DC860();
}

// ============================================================================
// [VERIFIED] ActiveHelicopterObject::vfunc_03 (0x006346E0, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveHelicopterObject::vfunc_03 (0x002156D0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveHelicopterObject::vfunc_03 (0x006346E0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00638D50(void);

class ActiveHelicopterObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    char m_pad04[0x6E4];
    bool m_Field6E8; // +0x6E8
};

void ActiveHelicopterObject::vfunc_03()
{
    sub_00638D50();
    m_Field6E8 = false;
}

// ============================================================================
// [VERIFIED] ActiveHelicopterObject::vfunc_01 (0x00634700, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveBoatObject::vfunc_19 (0x00214BF0), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveHelicopterObject::vfunc_01 (0x00634700, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field660
{
    void sub_004CA660(int);
};

extern "C" void __stdcall sub_0063A650(int);

class ActiveHelicopterObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
    char m_pad04[0x65C];
    Field660 m_Field660; // +0x660
};

void ActiveHelicopterObject::vfunc_01(int a1)
{
    sub_0063A650(a1);
    m_Field660.sub_004CA660(a1);
}

// ============================================================================
// [VERIFIED] ActiveHelicopterObject::vfunc_00 (0x00634900, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveHelicopterObject::vfunc_00 (0x00634900, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00634660(void);
extern "C" void __cdecl sub_0043CE70(int);

class ActiveHelicopterObject
{
public:
    virtual ActiveHelicopterObject* vfunc_00(int a1);
};

ActiveHelicopterObject* ActiveHelicopterObject::vfunc_00(int a1)
{
    sub_00634660();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ActiveHelicopterObject::vfunc_07 (0x00634920, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ActiveHelicopterObject::vfunc_07 (0x00215880), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00634920
// what: Runs the base airplane step and sets a flag, clearing it again and notifying the handled object when its physics state bits are set.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00443e60 { void sub_00443E60(); };
struct C_004d1690 { int sub_004D1690(); };
struct C_0063a030 { void sub_0063A030(); };

extern "C" void __fastcall sub_00634920(char* value, int unused)
{
    int ptr2;
    ((C_0063a030*)(int)value)->sub_0063A030();
    *(unsigned char*)((char*)(int)value + 0x6e8) = 1;
    int ptr = (int)((C_004d1690*)(int)value)->sub_004D1690();
    if (ptr != 0) {
        ptr2 = (int)value + 72;
        if (ptr2 != 0) {
            if ((*(unsigned char*)((char*)ptr2 + 0x100) & 3) != 0) {
                *(unsigned char*)((char*)(int)value + 0x6e8) = 0;
                ((C_00443e60*)ptr)->sub_00443E60();
                return;
            }
        }
    }
    return;
}

