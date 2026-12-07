// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, fe/GenericMenuClient.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 11 functions matched (72.73%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_01 (0x00197070, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Calls virtual slot 0 on the embedded member object at +0x14.
// ============================================================================
// bin: xb
// va: 0x00197070
// what: Calls virtual slot 0 on the embedded member object at +0x14.
// tool: Gemini 4 Neon

struct Embedded_00197070
{
    virtual void vfunc_00();
    void Call() { vfunc_00(); }
};

class GenericMenuClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    char m_pad04[0x10];
    Embedded_00197070 m_Field14; // +0x14
};

void GenericMenuClient::vfunc_01()
{
    m_Field14.Call();
}

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_06 (0x001970C0, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GenericMenuClient::vfunc_06 (0x001970C0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_000802E0(int);

class GenericMenuClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(bool a1, int a2);
};

void GenericMenuClient::vfunc_06(bool a1, int a2)
{
    int r_eax;

    r_eax = a1;
    if (!a1) {
        r_eax = a2;
        r_eax = sub_000802E0(a2);
    }
}

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_09 (0x00197A00, 71 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Menu client: deletes the item at the given position and removes it from its list; returns true.
// ============================================================================
// bin: xb
// va: 0x00197A00
// what: Menu client: deletes the item at the given position and removes it from its list; returns true.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00(int);
};

extern "C" bool __fastcall sub_00197A00(char* value, int unused, int value2)
{
    int value3;
    int value4;
    int ptr3;
    int ptr4;
    int cursor = *(int*)((char*)(int)value + 4);
    int ptr = value2 << 2;
    int ptr2 = *(int*)((char*)ptr + cursor);
    if (ptr2 != 0) {
        ((VObject*)ptr2)->Unk_00(1);
        value3 = *(int*)((char*)(int)value + 4);
        value4 = *(int*)((char*)(int)value + 8);
        ptr3 = value3 + ptr;
        cursor = ptr3 + 4;
        if (cursor != value4) {
            ptr4 = ptr3 - cursor;
            do {
                *(int*)((char*)ptr4 + cursor) = *(int*)cursor;
                cursor += 4;
            } while (cursor != value4);
        }
        *(int*)((char*)(int)value + 8) += -4;
    }
    return (bool)true;
}

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_02 (0x001982A0, 29 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GenericMenuClient::vfunc_02 (0x001982A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_000802E0(int);
extern "C" void __stdcall sub_00197AA0(int);

class GenericMenuClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(bool a1, int a2);
};

void GenericMenuClient::vfunc_02(bool a1, int a2)
{
    int r_eax;

    sub_00197AA0(1);
    r_eax = a1;
    if (!a1) {
        r_eax = a2;
        r_eax = sub_000802E0(a2);
    }
}

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_03 (0x001982C0, 29 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GenericMenuClient::vfunc_03 (0x001982C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_000802E0(int);
extern "C" void __stdcall sub_00197AA0(int);

class GenericMenuClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(bool a1, int a2);
};

void GenericMenuClient::vfunc_03(bool a1, int a2)
{
    int r_eax;

    sub_00197AA0(0);
    r_eax = a1;
    if (!a1) {
        r_eax = a2;
        r_eax = sub_000802E0(a2);
    }
}

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_07 (0x00198B50, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GenericMenuClient::vfunc_07 (0x00198B50, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericMenuClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    int m_Field04; // +0x04
    char m_pad08[0x20];
    int m_Field28; // +0x28
    char m_pad2C[0xC];
    int m_Field38; // +0x38
};

int GenericMenuClient::vfunc_07()
{
    return *(int*)(m_Field04 + ((m_Field38 + m_Field28) * 4));
}

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_00 (0x00198B60, 63 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GenericMenuClient::vfunc_00 (0x00198B60, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    void sub_00198A70();
};

extern "C" char DAT_003BBCF4[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_00197D90(void);

class GenericMenuClient
{
public:
    virtual GenericMenuClient* vfunc_00(int a1);
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    char m_pad0C[0x8];
    Field14 m_Field14; // +0x14
};

GenericMenuClient* GenericMenuClient::vfunc_00(int a1)
{
    int t3;

    *(int*)this = (int)DAT_003BBCF4;
    sub_00197D90();
    m_Field14.sub_00198A70();
    t3 = m_Field04;
    m_Field08 = m_Field04;
    if (m_Field04) {
        sub_00027600(t3);
    }
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_08 (0x002235D0, 13 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericMenuClient::vfunc_08 (Proto 0x0016FC70), which was matched first;
// its addresses and names were swapped for this function's.
// GenericMenuClient::vfunc_08 (Proto 0x002235D0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class GenericMenuClient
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
    virtual int vfunc_08(int a1);
    int m_Field04; // +0x04
};

int GenericMenuClient::vfunc_08(int a1)
{
    return *(int*)(m_Field04 + (a1 * 4));
}

