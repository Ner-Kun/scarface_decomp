// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/FEObject.cpp (10 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 10 of 12 functions matched (83.33%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FEObject::vfunc_00 (0x000206C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_00 (0x000206C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003F5B84[];

class FEObject
{
public:
    virtual void* vfunc_00();
};

void* FEObject::vfunc_00()
{
    return DAT_003F5B84;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_28 (0x000206D0, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FEObject::vfunc_30 (0x00022A20), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_28 (0x000206D0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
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
    virtual bool vfunc_10();
};

class FEObject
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
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_28(int a1);
    char m_pad04[0x1C];
    Field20* m_Field20; // +0x20
};

void FEObject::vfunc_28(int a1)
{
    *(unsigned char*)a1 = m_Field20->vfunc_10();
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_33 (0x000206F0, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as FEObject::vfunc_35 (PC 0x004378D0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_000206F0.cpp --va 0x000206F0 --bin pc --match 'vfunc_33@FEObject@'
// bin: pc
// va: 0x000206F0
// what: Passes its two 16-bit arguments on, widened, to 0x248A70 of the object at +0x20.
// how: twin
// unit: byte twin of xb 0x00022A40 (xb_00022A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00205E30
{
public:
    void sub_00205E30(int a1, int a2);
};

class FEObject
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
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33(short a1, short a2);
    char m_pad04[0x1C];
    Class_00205E30* m_Field20;   // +0x20
};

void FEObject::vfunc_33(short a1, short a2)
{
    m_Field20->sub_00205E30(a1, a2);
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_34 (0x00020710, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FEObject::vfunc_36 (0x00022A60), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_34 (0x00020710, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_00205D80(int, int);
};

class FEObject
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
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_34(int a1, int a2);
    char m_pad04[0x1C];
    Field20* m_Field20; // +0x20
};

void FEObject::vfunc_34(int a1, int a2)
{
    int local_4, local_8;

    m_Field20->sub_00205D80((int)(&local_8), (int)(&local_4));
    *(unsigned short*)a1 = (unsigned short)local_8;
    *(unsigned short*)a2 = (unsigned short)local_4;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_32 (0x00020750, 50 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FEObject::vfunc_36 (0x00022A60), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_32 (0x00020750, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    void sub_00205ED0(int, int);
};

class FEObject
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
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_32(int a1, int a2);
    char m_pad04[0x1C];
    Field20* m_Field20; // +0x20
};

void FEObject::vfunc_32(int a1, int a2)
{
    int local_4, local_8;

    m_Field20->sub_00205ED0((int)(&local_8), (int)(&local_4));
    *(unsigned short*)a1 = (unsigned short)local_8;
    *(unsigned short*)a2 = (unsigned short)local_4;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_35 (0x000207C0, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FEObject::vfunc_37 (0x00022B80), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_35 (0x000207C0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEObject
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
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual int vfunc_35(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int FEObject::vfunc_35(int a1)
{
    int t1;

    t1 = m_Field20;
    *(unsigned char*)a1 = (unsigned char)(((unsigned char)(*(bool*)(m_Field20 + 44) >> 6)) & 1);
    return t1;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_31 (0x000209E0, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a pair of coordinates on the menu object's drawable and refreshes it.
// ============================================================================
// bin: proto
// va: 0x000209E0
// what: Sets a pair of coordinates on the menu object's drawable and refreshes it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual int Unk_08();
};

struct C_00205eb0 { void sub_00205EB0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_000209E0(char* value, int unused, int value2, int value3)
{
    ((C_00205eb0*)*(int*)((char*)(int)value + 0x20))->sub_00205EB0((unsigned int)(int)(short)value2, (unsigned int)(int)(short)value3);
    ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_08();
    return;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_29 (0x00021270, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the menu object's colour from red, green and blue values, fully opaque, and refreshes it.
// ============================================================================
// bin: proto
// va: 0x00021270
// what: Sets the menu object's colour from red, green and blue values, fully opaque, and refreshes it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual int Unk_08();
};

struct C_00205d70 { void sub_00205D70(unsigned int); };

extern "C" void __fastcall sub_00021270(char* value, int unused, int value2, int value3, int value4)
{
    int ptr = *(int*)((char*)(int)value + 0x20);
    if (ptr != 0) {
        ((C_00205d70*)ptr)->sub_00205D70((unsigned int)((((((unsigned char)value2 | -256) << 8) | (unsigned char)value3) << 8) | (unsigned char)value4));
        ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_08();
    }
    return;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_30 (0x000212B0, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FEObject::vfunc_32 (0x00023450), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_30 (0x000212B0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FEObject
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
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual int vfunc_30(int a1, int a2, int a3);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int FEObject::vfunc_30(int a1, int a2, int a3)
{
    int t1;

    t1 = *(int*)(m_Field20 + 20);
    *(unsigned char*)a1 = (unsigned char)(((unsigned int)*(int*)(m_Field20 + 20)) >> 16);
    *(unsigned char*)a2 = (unsigned char)(((unsigned int)t1) >> 8);
    *(unsigned char*)a3 = (unsigned char)t1;
    return t1;
}

// ============================================================================
// [VERIFIED] FEObject::vfunc_01 (0x000212E0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// FEObject::vfunc_01 (0x000212E0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0037DBF4[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_00029C00(void);

class FEObject
{
public:
    virtual void vfunc_00();
    virtual FEObject* vfunc_01(int a1);
};

FEObject* FEObject::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_0037DBF4;
    sub_00029C00();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

