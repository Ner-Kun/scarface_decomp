// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Cmd_Flee.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_Flee::vfunc_01 (0x0012E6D0, 101 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_Flee::vfunc_01 (Proto 0x00112830), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0012E6D0
// what: Runs the flee AI command: sets the character's on-foot or in-vehicle behaviour to fleeing from the stored target.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00132F50 { int sub_00132F50(unsigned int); };
extern "C" void __cdecl sub_00133E80(...);
extern "C" void __cdecl sub_00134050(...);
extern "C" int __cdecl sub_00134090(...);
extern "C" int __cdecl sub_001341F0(...);
extern "C" void __cdecl sub_00134260(...);
struct C_00166d30 { int sub_00166D30(); };

extern "C" void __fastcall sub_0012E6D0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1027;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    t1006 = (int)(t1002);
    t1007 = (int)((C_00166d30*)(t1006))->sub_00166D30();
    t1010 = (int)(t1007);
    if (t1010 == (int)1 || (t1011 = (int)((int)(a4)), t1012 = (int)((C_00132F50*)(t1011))->sub_00132F50((unsigned int)((int)3)), t1012 != (int)0)) {
        sub_00133E80((unsigned int)(t1002), (unsigned int)((int)7));
        t1018 = (int)(*(int*)((char*)(t1005) + 8));
        sub_00134260((unsigned int)(t1002), (unsigned int)(t1018));
        t1012 = (int)sub_001341F0((unsigned int)(t1002), (unsigned int)((int)0), (unsigned int)((int)(-1)));
    }
    if (t1010 == (int)2) {
        sub_00134050((unsigned int)(t1002), (unsigned int)((int)5));
        t1027 = (int)(*(int*)((char*)(t1005) + 8));
        t1012 = (int)sub_00134090((unsigned int)(t1002), (unsigned int)(t1027));
    }
    return;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_Flee::vfunc_08 (0x0012E740, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_Flee::vfunc_08 (PC 0x0053C280), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_0012E740.cpp --va 0x0012E740 --bin pc --match 'vfunc_08@Cmd_Flee@AICommands@'
// bin: pc
// va: 0x0012E740
// what: The flee command: gets an object from its second argument (0x1655C0) and calls 0xF2770 on it with 1 and 0.
// how: twin
// unit: byte twin of xb 0x0012E740 (xb_0012E740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_000F2770
{
public:
    void sub_000F2770(int a1, int a2);
};

class Class_001655C0
{
public:
    Class_000F2770* sub_001655C0();
};

namespace AICommands {

class Cmd_Flee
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
    virtual void vfunc_08(int a1, Class_001655C0* a2, int a3);
};

void Cmd_Flee::vfunc_08(int a1, Class_001655C0* a2, int a3)
{
    Class_000F2770* target = a2->sub_001655C0();
    target->sub_000F2770(1, 0);
}

}

