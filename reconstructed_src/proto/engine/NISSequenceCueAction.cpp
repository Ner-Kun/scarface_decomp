// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/NISSequenceCueAction.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISSequenceCueAction::vfunc_06 (0x0015E2D0, 86 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Cues the cutscene sequence: sets its start time and two linked values on the global cutscene player, then starts it; returns true.
// ============================================================================
// bin: proto
// va: 0x0015E2D0
// what: Cues the cutscene sequence: sets its start time and two linked values on the global cutscene player, then starts it; returns true.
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
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual double Unk_17();
};

extern "C" int DAT_00459818;
struct C_0008d490 { void sub_0008D490(unsigned int); };
struct C_000bbeb0 { int sub_000BBEB0(); };
struct C_000bbf10 { void sub_000BBF10(float); };

extern "C" bool __fastcall sub_0015E2D0(char* value, int unused, int unused2)
{
    int ptr = *(int*)((char*)(int)value + 8);
    int ptr2 = DAT_00459818;
    ((C_000bbf10*)ptr2)->sub_000BBF10((float)((VObject*)ptr)->Unk_17());
    ((C_0008d490*)(ptr2 + 216))->sub_0008D490((unsigned int)(*(int*)((char*)(int)value + 8) + 24));
    ((C_0008d490*)(ptr2 + 220))->sub_0008D490((unsigned int)(*(int*)((char*)(int)value + 8) + 20));
    ((C_000bbeb0*)ptr2)->sub_000BBEB0();
    *(int*)((char*)(int)value + 0xc) = 0;
    return (bool)true;
}

// ============================================================================
// [VERIFIED] NISSequenceCueAction::vfunc_03 (0x0015F7F0, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NISSequenceCueAction::vfunc_03 (0x00180C30), which was matched first;
// its addresses and names were swapped for this function's.
// NISSequenceCueAction::vfunc_03 (0x0015F7F0, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_00393ED0[];
extern "C" void __cdecl sub_00025160(int);

class NISSequenceCueAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISSequenceCueAction* vfunc_03(int a1);
    void sub_0001F600();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

NISSequenceCueAction* NISSequenceCueAction::vfunc_03(int a1)
{
    int t1;

    t1 = m_Field08;
    *(int*)this = (int)DAT_00393ED0;
    ((Object*)t1)->vfunc_01();
    sub_0001F600();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

