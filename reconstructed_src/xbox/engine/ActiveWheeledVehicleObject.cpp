// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/ActiveWheeledVehicleObject.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 17 functions matched (41.18%). NOT COMPLETE YET.
// The 10 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_02 (0x002139B0, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Wheeled vehicle update: runs the shared active-vehicle step, updates its members at +0x67C and +0x10, then a helper on its object id.
// ============================================================================
// ActiveWheeledVehicleObject::vfunc_02 (0x002139B0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_0009D750(int);
};

struct Field67C
{
    void sub_00022710(int);
};

extern "C" void __cdecl sub_00217750(int);
extern "C" void __stdcall sub_00219970(int);

class ActiveWheeledVehicleObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    int sub_000ABC70();
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
    char m_pad14[0x668];
    Field67C m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_02(int a1)
{
    sub_00219970(a1);
    m_Field67C.sub_00022710(a1);
    if (m_Field10) {
        m_Field10->sub_0009D750(a1);
    }
    sub_00217750(sub_000ABC70());
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_19 (0x00213A20, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ActiveWheeledVehicleObject::vfunc_19 (0x00213A20, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field67C
{
    void sub_000C2440(int);
};

extern "C" void __stdcall sub_00217260(int);

class ActiveWheeledVehicleObject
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
    virtual void vfunc_19(int a1);
    char m_pad04[0x678];
    Field67C m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_19(int a1)
{
    sub_00217260(a1);
    m_Field67C.sub_000C2440(a1);
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_10 (0x00213BF0, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ActiveWheeledVehicleObject::vfunc_10 (0x00213BF0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_000C2AE0();
};

class ActiveWheeledVehicleObject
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

void ActiveWheeledVehicleObject::vfunc_10()
{
    ((Object*)(int)this + 1668)->sub_000C2AE0();
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_09 (0x00213CE0, 100 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the base vehicle setup in a temporary heap, then sets up its wheel data and stores a value read from its physics object.
// ============================================================================
// bin: xb
// va: 0x00213CE0
// what: Runs the base vehicle setup in a temporary heap, then sets up its wheel data and stores a value read from its physics object.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00026ec0 { void sub_00026EC0(unsigned int); };
struct C_00026ee0 { int sub_00026EE0(); };
struct C_000a0cf0 { int sub_000A0CF0(); };
struct C_000a58c0 { void sub_000A58C0(unsigned int, unsigned int); };
struct C_000c1730 { double sub_000C1730(unsigned int); };
struct C_0021aa40 { void sub_0021AA40(); };

extern "C" void __fastcall sub_00213CE0(char* value, int unused)
{
    int value2;
    ((C_00026ec0*)(int)&value2)->sub_00026EC0((unsigned int)13);
    ((C_0021aa40*)(int)value)->sub_0021AA40();
    int value3 = (int)value + 72;
    int ptr = (int)value + 1660;
    int ptr2 = (int)value + 1628;
    ((C_000a58c0*)ptr2)->sub_000A58C0((unsigned int)ptr, (unsigned int)value3);
    int ptr3 = ptr;
    *(int*)((char*)(int)value + 0x40) = ptr2;
    int ptr4 = (int)((C_000a0cf0*)ptr3)->sub_000A0CF0();
    if (ptr4 != 0) {
        *(float*)((char*)(int)value + 0x69c) = (float)(double)((C_000c1730*)(ptr4 + 264))->sub_000C1730((unsigned int)*(int*)((char*)(int)value + 0x20c));
    }
    ((C_00026ee0*)(int)&value2)->sub_00026EE0();
    return;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_00 (0x00213F50, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: ActiveWheeledVehicleObject's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_00 (0x00213F50, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00213C00(void);
extern "C" void __cdecl sub_00027600(int);

class ActiveWheeledVehicleObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ActiveWheeledVehicleObject* vfunc_00(int a1);
};

ActiveWheeledVehicleObject* ActiveWheeledVehicleObject::vfunc_00(int a1)
{
    sub_00213C00();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_01 (0x00214AF0, 85 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the base vehicle update, refreshes a value read from its physics object, then updates its parts with the given value.
// ============================================================================
// bin: xb
// va: 0x00214AF0
// what: Runs the base vehicle update, refreshes a value read from its physics object, then updates its parts with the given value.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000a0cf0 { int sub_000A0CF0(); };
struct C_000c1730 { double sub_000C1730(unsigned int); };
struct C_000c2710 { int sub_000C2710(unsigned int); };
struct C_00214560 { void sub_00214560(); };
struct C_00214900 { void sub_00214900(unsigned int); };
struct C_0021b3f0 { void sub_0021B3F0(unsigned int); };

extern "C" void __fastcall sub_00214AF0(char* value, int unused, int value2)
{
    ((C_0021b3f0*)(int)value)->sub_0021B3F0((unsigned int)value2);
    int ptr = (int)value + 1660;
    int ptr2 = (int)((C_000a0cf0*)ptr)->sub_000A0CF0();
    if (ptr2 != 0) {
        *(float*)((char*)(int)value + 0x69c) = (float)(double)((C_000c1730*)(ptr2 + 264))->sub_000C1730((unsigned int)*(int*)((char*)(int)value + 0x20c));
    }
    ((C_00214560*)(int)value)->sub_00214560();
    ((C_00214900*)(int)value)->sub_00214900((unsigned int)value2);
    ((C_000c2710*)ptr)->sub_000C2710((unsigned int)value2);
    return;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_15 (0x0021B8B0, 24 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ActiveWheeledVehicleObject::vfunc_15 (0x0021B8B0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0007C640(int, int);

class ActiveWheeledVehicleObject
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
    virtual int vfunc_15(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int ActiveWheeledVehicleObject::vfunc_15(int a1)
{
    int r_eax;

    r_eax = m_Field18;
    if (r_eax) {
        r_eax = sub_0007C640(r_eax, a1);
    }
    return r_eax;
}

