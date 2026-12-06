// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Cmd_FollowActor.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_FollowActor::vfunc_01 (0x00112A50, 91 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the follow-actor AI command: sets the character's on-foot or in-vehicle behaviour to following the stored actor.
// ============================================================================
// bin: proto
// va: 0x00112A50
// what: Runs the follow-actor AI command: sets the character's on-foot or in-vehicle behaviour to following the stored actor.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00117980 { int sub_00117980(unsigned int); };
extern "C" void __cdecl sub_001188A0(...);
extern "C" int __cdecl sub_00118970(...);
extern "C" void __cdecl sub_00118A70(...);
extern "C" int __cdecl sub_00118C80(...);
struct C_0014a2e0 { int sub_0014A2E0(); };

extern "C" void __fastcall sub_00112A50(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1024;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    t1006 = (int)(t1002);
    t1007 = (int)((C_0014a2e0*)(t1006))->sub_0014A2E0();
    t1010 = (int)(t1007);
    if (t1010 == (int)1 || (t1011 = (int)((int)(a4)), t1012 = (int)((C_00117980*)(t1011))->sub_00117980((unsigned int)((int)3)), t1012 != (int)0)) {
        sub_001188A0((unsigned int)(t1002), (unsigned int)((int)4));
        t1018 = (int)(*(int*)((char*)(t1005) + 8));
        t1012 = (int)sub_00118C80((unsigned int)(t1002), (unsigned int)(t1018));
    }
    if (t1010 == (int)2) {
        sub_00118A70((unsigned int)(t1002), (unsigned int)((int)4));
        t1024 = (int)(*(int*)((char*)(t1005) + 8));
        t1012 = (int)sub_00118970((unsigned int)(t1002), (unsigned int)(t1024));
    }
    return;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_FollowActor::vfunc_05 (0x00112AB0, 61 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AICommands::Cmd_FollowActor::vfunc_05 (Proto 0x00112AB0, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0010A150(int, int, int);
};

extern "C" char DAT_00402654[];
extern "C" char DAT_0040693C[];
extern "C" int __cdecl sub_002C92F8(int, int, int, int, int);

namespace AICommands {

class Cmd_FollowActor
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

bool Cmd_FollowActor::vfunc_05(int a1, int a2, int a3)
{
    if (sub_002C92F8(a3, 0, (int)DAT_00402654, (int)DAT_0040693C, 0)) {
        ((Object*)a3)->sub_0010A150(m_Field08, m_Field0C, m_Field10);
    }
    return true;
}

}

// ============================================================================
// [VERIFIED] AICommands::Cmd_FollowActor::vfunc_07 (0x00112AF0, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x00112AF0
// what: 
// tool: the portal's starter code (no AI)

// AICommands::Cmd_FollowActor::vfunc_07 (Proto 0x00112AF0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00028120(int);

namespace AICommands {

class Cmd_FollowActor
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int Cmd_FollowActor::vfunc_07(int a1, int a2, int a3)
{
    return sub_00028120(m_Field08) != 0;
}

}

