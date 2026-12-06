// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Node.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::Node::vfunc_07 (0x0023B190, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as fight::Node::vfunc_07 (Proto 0x001F8B90), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0023B190
// what: Calls a method on each of the fight node's children, then runs the branch's base version.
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
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
};

struct C_0023a990 { void sub_0023A990(); };

extern "C" void __fastcall sub_0023B190(char* value, int unused)
{
    int value2 = *(int*)((char*)(int)value + 0x2c);
    int index = 0;
    if (value2 > 0) {
        do {
            ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x30) + index * 4))->Unk_0F();
            ++index;
        } while (index < value2);
    }
    ((C_0023a990*)(int)value)->sub_0023A990();
    return;
}

// ============================================================================
// [VERIFIED] fight::Node::vfunc_10 (0x0023B1C0, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as fight::Node::vfunc_10 (Proto 0x001F8BC0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0023B1C0
// what: Releases each of the fight node's children in reverse order, empties the list, then runs the branch's base version.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
};

struct C_0023a9c0 { void sub_0023A9C0(); };

extern "C" void __fastcall sub_0023B1C0(char* value, int unused)
{
    int count = *(int*)((char*)(int)value + 0x2c) - 1;
    if (count >= 0) {
        do {
            ((VObject*)*(int*)((char*)*(int*)((char*)(int)value + 0x30) + count * 4))->Unk_01();
            --count;
        } while (count >= 0);
    }
    *(int*)((char*)(int)value + 0x2c) = 0;
    ((C_0023a9c0*)(int)value)->sub_0023A9C0();
    return;
}

// ============================================================================
// [VERIFIED] fight::Node::vfunc_09 (0x0023B240, 43 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::Node::vfunc_09 (Proto 0x001F8C30), which was matched first;
// its addresses and names were swapped for this function's.
// fight::Node::vfunc_09 (Proto 0x0023B240, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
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
    virtual void vfunc_10(int);
};

namespace fight {

class Node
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
    virtual bool vfunc_09();
    void sub_0023AA90();
    char m_pad04[0x28];
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
};

bool Node::vfunc_09()
{
    int r_esi;

    r_esi = m_Field2C;
    r_esi -= 1;
    if (r_esi >= 0) {
        do {
            ((Object*)*(int*)(m_Field30 + (r_esi * 4)))->vfunc_10((int)this);
            r_esi -= 1;
        } while (r_esi >= 0);
    }
    sub_0023AA90();
    return true;
}

}

// ============================================================================
// [VERIFIED] fight::Node::vfunc_03 (0x0023B8A0, 33 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: fight::Node's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::Branch::vfunc_03 (0x0023B160), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" void __cdecl sub_0023F7A0(void* p);

namespace fight {

class Node
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Node* vfunc_03(unsigned int flags);
    void sub_0023B480();
};

#pragma optimize("y", off)
Node* Node::vfunc_03(unsigned int flags)
{
    sub_0023B480();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}
#pragma optimize("", on)

}

