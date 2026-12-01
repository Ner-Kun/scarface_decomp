// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, fe/GenericMenuClient.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 11 functions matched (27.27%). NOT COMPLETE YET.
// The 8 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_01 (0x005C4580, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericMenuClient::vfunc_01 (0x00197070), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x005C4580
// what: Calls virtual slot 0 on the embedded member object at +0x14.
// tool: Gemini 4 Neon

struct Embedded_005C4580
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
    Embedded_005C4580 m_Field14; // +0x14
};

void GenericMenuClient::vfunc_01()
{
    m_Field14.Call();
}

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_00 (0x005C61C0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// GenericMenuClient::vfunc_00 (0x005C61C0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005C6160(void);
extern "C" void __cdecl sub_0043CE70(int);

class GenericMenuClient
{
public:
    virtual GenericMenuClient* vfunc_00(int a1);
};

GenericMenuClient* GenericMenuClient::vfunc_00(int a1)
{
    sub_005C6160();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] GenericMenuClient::vfunc_08 (0x005DBF80, 13 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GenericMenuClient::vfunc_08 (Proto 0x0016FC70), which was matched first;
// its addresses and names were swapped for this function's.
// GenericMenuClient::vfunc_08 (Proto 0x005DBF80, 13 bytes)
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

