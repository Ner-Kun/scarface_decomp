// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Cmd_Engage.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_06 (0x00112610, 47 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AICommands::Cmd_Engage::vfunc_06 (Proto 0x00112610, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00402654[];
extern "C" char DAT_00402ECC[];
extern "C" int __cdecl sub_002C92F8(int, int, int, int, int);

namespace AICommands {

class Cmd_Engage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void Cmd_Engage::vfunc_06(int a1, int a2, int a3)
{
    int t1;

    if (m_Field08 != -1) {
        t1 = sub_002C92F8(a3, 0, (int)DAT_00402654, (int)DAT_00402ECC, 0);
        if (!t1) goto L_2C;
        *(bool*)(t1 + 212) = false;
    }
L_2C:
    ;
}

}

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_01 (0x00112EB0, 151 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the engage AI command: raises the character's alert level to 4 and sets on-foot, vehicle or other behaviour to attack the stored target.
// ============================================================================
// bin: proto
// va: 0x00112EB0
// what: Runs the engage AI command: raises the character's alert level to 4 and sets on-foot, vehicle or other behaviour to attack the stored target.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00112640 { void sub_00112640(unsigned int, unsigned int); };
struct C_00117980 { int sub_00117980(unsigned int); };
extern "C" void __cdecl sub_001188A0(...);
extern "C" void __cdecl sub_00118A70(...);
extern "C" int __cdecl sub_00118AB0(...);
extern "C" void __cdecl sub_00118BE0(...);
extern "C" int __cdecl sub_00118C80(...);
extern "C" int __cdecl sub_00118E20(...);
struct C_00149960 { void sub_00149960(unsigned int, unsigned int); };
struct C_0014a2e0 { int sub_0014A2E0(); };

extern "C" void __fastcall sub_00112EB0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1026;
    int t1032;
    int t1042;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 160) < (int)4) {
        t1006 = (int)(t1002);
        ((C_00149960*)(t1006))->sub_00149960((unsigned int)((int)4), (unsigned int)((int)0));
    }
    t1010 = (int)(t1005);
    ((C_00112640*)(t1010))->sub_00112640((unsigned int)(t1002), (unsigned int)((int)0));
    t1014 = (int)(t1002);
    t1015 = (int)((C_0014a2e0*)(t1014))->sub_0014A2E0();
    t1018 = (int)(t1015);
    if (t1018 == (int)1 || (t1019 = (int)((int)(a4)), t1020 = (int)((C_00117980*)(t1019))->sub_00117980((unsigned int)((int)3)), t1020 != (int)0)) {
        sub_001188A0((unsigned int)(t1002), (unsigned int)((int)5));
        t1026 = (int)(*(int*)((char*)(t1005) + 8));
        t1020 = (int)sub_00118C80((unsigned int)(t1002), (unsigned int)(t1026));
    }
    if (t1018 == (int)2) {
        sub_00118A70((unsigned int)(t1002), (unsigned int)(t1018));
        t1032 = (int)(*(int*)((char*)(t1005) + 8));
        sub_00118AB0((unsigned int)(t1002), (unsigned int)(t1032));
        return;
    }
    if (t1018 == (int)3) {
        sub_00118BE0((unsigned int)(t1002), (unsigned int)(t1018));
        t1042 = (int)(*(int*)((char*)(t1005) + 8));
        t1020 = (int)sub_00118E20((unsigned int)(t1002), (unsigned int)(t1042));
    }
    return;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_07 (0x00112F50, 17 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AICommands::Cmd_Engage::vfunc_07 (Proto 0x00112F50, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00112640(int, int);

namespace AICommands {

class Cmd_Engage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int a1, int a2, int a3);
};

bool Cmd_Engage::vfunc_07(int a1, int a2, int a3)
{
    sub_00112640(a2, 1);
    return true;
}

}

