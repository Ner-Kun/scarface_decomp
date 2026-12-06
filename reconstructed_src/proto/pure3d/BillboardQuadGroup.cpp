// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/BillboardQuadGroup.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 8 functions matched (62.50%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_16 (0x0022BBF0, 9 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::BillboardQuadGroup::vfunc_16 (Proto 0x0022BBF0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0037CE50;

namespace pure3d {

class BillboardQuadGroup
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
    virtual float vfunc_16(int a1, int a2);
};

float BillboardQuadGroup::vfunc_16(int a1, int a2)
{
    return DAT_0037CE50;
}

}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_10 (0x0022C1F0, 92 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Replaces the billboard group's shader, swapping references, and sets a flag when the new one's mode byte is one of seven values.
// ============================================================================
// bin: proto
// va: 0x0022C1F0
// what: Replaces the billboard group's shader, swapping references, and sets a flag when the new one's mode byte is one of seven values.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual int Unk_00();
};
struct VObject2 {
    virtual void Unk_00();
    virtual int Unk_01();
};

extern "C" void __fastcall sub_0022C1F0(char* value, int unused, int obj)
{
    int value2;
    if (obj != 0) {
        value2 = ((VObject*)obj)->Unk_00();
    }
    int ptr = *(int*)((char*)(int)value + 0x7c);
    if (ptr != 0) {
        value2 = ((VObject2*)ptr)->Unk_01();
    }
    *(int*)((char*)(int)value + 0x7c) = obj;
    if (obj != 0) {
        *(unsigned char*)&value2 = *(unsigned char*)((char*)obj + 0x14);
        if ((unsigned char)value2 == 1 || !((unsigned char)value2 != 2 && ((unsigned char)value2 != 3 && ((unsigned char)value2 != 7 && ((unsigned char)value2 != 4 && ((unsigned char)value2 != 5 && (unsigned char)value2 != 6)))))) {
            *(int*)((char*)(int)value + 0xc) = 1;
            return;
        }
    }
    *(int*)((char*)(int)value + 0xc) = 0;
    return;
}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_12 (0x0022E120, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as pure3d::BillboardQuadGroup::vfunc_12 (PC 0x006988A0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0022E120.cpp --va 0x0022E120 --bin pc --match 'vfunc_12@BillboardQuadGroup@pure3d@@'
// bin: pc
// va: 0x0022E120
// what: Returns bit 2 of the flags byte at +0x16 of the object pointed to at +0x7C, or false when the pointer is null.
// how: twin
// unit: byte twin of xb 0x0027C220 (xb_0027C220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

namespace pure3d {

struct Shader_0022E120
{
    char m_pad00[0x16];
    unsigned char m_Bits01 : 2;
    unsigned char m_Bit2 : 1; // +0x16 bit 2
};

class BillboardQuadGroup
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
    virtual bool vfunc_12();
    char m_pad04[0x78];
    Shader_0022E120* m_Field7C; // +0x7C
};

bool BillboardQuadGroup::vfunc_12()
{
    if (m_Field7C)
        return m_Field7C->m_Bit2;
    return false;
}

}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_03 (0x0022E520, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::BillboardQuadGroup::vfunc_03 (0x0022E520, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0022E140(void);
extern "C" void __cdecl sub_001FCF60(int);

namespace pure3d {

class BillboardQuadGroup
{
public:
    virtual BillboardQuadGroup* vfunc_03(int a1);
};

BillboardQuadGroup* BillboardQuadGroup::vfunc_03(int a1)
{
    sub_0022E140();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] pure3d::BillboardQuadGroup::vfunc_09 (0x00257E10, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::BillboardQuadGroup::vfunc_09 (Proto 0x00257E10, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class BillboardQuadGroup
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
    virtual int vfunc_09();
    char m_pad04[0x78];
    int m_Field7C; // +0x7C
};

int BillboardQuadGroup::vfunc_09()
{
    return m_Field7C;
}

}

