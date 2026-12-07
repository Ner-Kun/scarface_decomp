// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/ActiveWheeledVehicleObject.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 18 functions matched (44.44%). NOT COMPLETE YET.
// The 10 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_02 (0x001D8670, 60 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ActiveWheeledVehicleObject::vfunc_02 (Proto 0x001D8670, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00091560(int);
};

struct Field65C
{
    void sub_000B4900(int);
};

extern "C" void __cdecl sub_001DBBB0(int);
extern "C" void __stdcall sub_001DDCD0(int);

class ActiveWheeledVehicleObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1);
    int sub_0015B240();
    char m_pad04[0x8];
    Field0C* m_Field0C; // +0x0C
    char m_pad10[0x64C];
    Field65C m_Field65C; // +0x65C
};

void ActiveWheeledVehicleObject::vfunc_02(int a1)
{
    sub_001DDCD0(a1);
    m_Field65C.sub_000B4900(a1);
    if (m_Field0C) {
        m_Field0C->sub_00091560(a1);
    }
    sub_001DBBB0(sub_0015B240());
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_11 (0x001D86B0, 11 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ActiveWheeledVehicleObject::vfunc_11 (Proto 0x001D86B0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_000B4CF0();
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
    virtual void vfunc_11();
};

void ActiveWheeledVehicleObject::vfunc_11()
{
    ((Object*)(int)this + 1628)->sub_000B4CF0();
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_20 (0x001D86F0, 31 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ActiveWheeledVehicleObject::vfunc_20 (Proto 0x001D86F0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field65C
{
    void sub_000B4A80(int);
};

extern "C" void __stdcall sub_001DB750(int);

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
    virtual void vfunc_19();
    virtual void vfunc_20(int a1);
    char m_pad04[0x658];
    Field65C m_Field65C; // +0x65C
};

void ActiveWheeledVehicleObject::vfunc_20(int a1)
{
    sub_001DB750(a1);
    m_Field65C.sub_000B4A80(a1);
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_10 (0x001D88C0, 11 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ActiveWheeledVehicleObject::vfunc_10 (Proto 0x001D88C0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_000B5200();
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
    ((Object*)(int)this + 1636)->sub_000B5200();
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_09 (0x001D89B0, 100 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the base vehicle step in a scoped heap, sets up the wheel physics, and caches a value read from the vehicle's model.
// ============================================================================
// bin: proto
// va: 0x001D89B0
// what: Runs the base vehicle step in a scoped heap, sets up the wheel physics, and caches a value read from the vehicle's model.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00024ab0 { void sub_00024AB0(unsigned int); };
struct C_00024ad0 { int sub_00024AD0(); };
struct C_00094f00 { int sub_00094F00(); };
struct C_00099a60 { void sub_00099A60(unsigned int, unsigned int); };
struct C_000b3cc0 { double sub_000B3CC0(unsigned int); };
struct C_001df450 { void sub_001DF450(); };

extern "C" void __fastcall sub_001D89B0(char* value, int unused)
{
    int value2;
    ((C_00024ab0*)(int)&value2)->sub_00024AB0((unsigned int)13);
    ((C_001df450*)(int)value)->sub_001DF450();
    int value3 = (int)value + 72;
    int ptr = (int)value + 1628;
    int ptr2 = (int)value + 1596;
    ((C_00099a60*)ptr2)->sub_00099A60((unsigned int)ptr, (unsigned int)value3);
    int ptr3 = ptr;
    *(int*)((char*)(int)value + 0x40) = ptr2;
    int ptr4 = (int)((C_00094f00*)ptr3)->sub_00094F00();
    if (ptr4 != 0) {
        *(float*)((char*)(int)value + 0x67c) = (float)(double)((C_000b3cc0*)(ptr4 + 264))->sub_000B3CC0((unsigned int)*(int*)((char*)(int)value + 0x1e8));
    }
    ((C_00024ad0*)(int)&value2)->sub_00024AD0();
    return;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_00 (0x001D8BF0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ActiveWheeledVehicleObject::vfunc_00 (0x001D8BF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001D88D0(void);
extern "C" void __cdecl sub_00025160(int);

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
    sub_001D88D0();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_01 (0x001D96C0, 85 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the base vehicle handler, refreshes a cached value from the model and calls three more update steps with the given value.
// ============================================================================
// bin: proto
// va: 0x001D96C0
// what: Runs the base vehicle handler, refreshes a cached value from the model and calls three more update steps with the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00094f00 { int sub_00094F00(); };
struct C_000b3cc0 { double sub_000B3CC0(unsigned int); };
struct C_000b4ec0 { int sub_000B4EC0(unsigned int); };
struct C_001d9200 { void sub_001D9200(); };
struct C_001d94d0 { void sub_001D94D0(unsigned int); };
struct C_001df0f0 { void sub_001DF0F0(unsigned int); };

extern "C" void __fastcall sub_001D96C0(char* value, int unused, int value2)
{
    ((C_001df0f0*)(int)value)->sub_001DF0F0((unsigned int)value2);
    int ptr = (int)value + 1628;
    int ptr2 = (int)((C_00094f00*)ptr)->sub_00094F00();
    if (ptr2 != 0) {
        *(float*)((char*)(int)value + 0x67c) = (float)(double)((C_000b3cc0*)(ptr2 + 264))->sub_000B3CC0((unsigned int)*(int*)((char*)(int)value + 0x1e8));
    }
    ((C_001d9200*)(int)value)->sub_001D9200();
    ((C_001d94d0*)(int)value)->sub_001D94D0((unsigned int)value2);
    ((C_000b4ec0*)ptr)->sub_000B4EC0((unsigned int)value2);
    return;
}

// ============================================================================
// [VERIFIED] ActiveWheeledVehicleObject::vfunc_16 (0x001DF740, 24 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// ActiveWheeledVehicleObject::vfunc_16 (Proto 0x001DF740, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_000706B0(int, int);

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
    virtual int vfunc_16(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

int ActiveWheeledVehicleObject::vfunc_16(int a1)
{
    int r_eax;

    r_eax = m_Field14;
    if (r_eax) {
        r_eax = sub_000706B0(r_eax, a1);
    }
    return r_eax;
}

