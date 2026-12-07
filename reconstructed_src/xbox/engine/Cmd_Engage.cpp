// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/Cmd_Engage.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_06 (0x0012E480, 80 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Engage command step: when it has a target, finds two parts of the character by run-time type and clears a flag on each (at +0xD4 and +0x54).
// ============================================================================
// AICommands::Cmd_Engage::vfunc_06 (0x0012E480, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00427AFC[];
extern "C" char DAT_00428314[];
extern "C" char DAT_00428394[];
extern "C" int __cdecl sub_002FC034(int, int, int, int, int);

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
    int r_esi, t1, t2;

    if (m_Field08 != -1) {
        r_esi = a3;
        t1 = sub_002FC034(a3, 0, (int)DAT_00427AFC, (int)DAT_00428314, 0);
        if (t1) {
            *(bool*)(t1 + 212) = false;
        }
        t2 = sub_002FC034(r_esi, 0, (int)DAT_00427AFC, (int)DAT_00428394, 0);
        if (!t2) goto L_4D;
        *(bool*)(t2 + 84) = false;
    }
L_4D:
    ;
}

}

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_08 (0x0012E4D0, 80 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AICommands::Cmd_Engage::vfunc_08 (0x0012E4D0, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00427AFC[];
extern "C" char DAT_00428314[];
extern "C" char DAT_00428394[];
extern "C" int __cdecl sub_002FC034(int, int, int, int, int);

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
    virtual void vfunc_07();
    virtual void vfunc_08(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void Cmd_Engage::vfunc_08(int a1, int a2, int a3)
{
    int r_esi, t1, t2;

    if (m_Field08 != -1) {
        r_esi = a3;
        t1 = sub_002FC034(a3, 0, (int)DAT_00427AFC, (int)DAT_00428314, 0);
        if (t1) {
            *(bool*)(t1 + 212) = true;
        }
        t2 = sub_002FC034(r_esi, 0, (int)DAT_00427AFC, (int)DAT_00428394, 0);
        if (!t2) goto L_4D;
        *(bool*)(t2 + 84) = true;
    }
L_4D:
    ;
}

}

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_01 (0x0012ED50, 175 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: AI command engage: readies the character for combat and sets its on-foot, vehicle or third task to attacking the stored target.
// ============================================================================
// bin: xb
// va: 0x0012ED50
// what: AI command engage: readies the character for combat and sets its on-foot, vehicle or third task to attacking the stored target.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000f96b0 { void sub_000F96B0(); };
struct C_0012e520 { void sub_0012E520(unsigned int, unsigned int); };
struct C_00132f50 { int sub_00132F50(unsigned int); };
extern "C" void __cdecl sub_00133E80(...);
extern "C" void __cdecl sub_00134050(...);
extern "C" int __cdecl sub_00134090(...);
extern "C" void __cdecl sub_001341C0(...);
extern "C" int __cdecl sub_00134260(...);
extern "C" int __cdecl sub_00134400(...);
struct C_001655c0 { int sub_001655C0(); };
struct C_00166d30 { int sub_00166D30(); };
struct C_00168c00 { void sub_00168C00(unsigned int, unsigned int); };

extern "C" void __fastcall sub_0012ED50(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    unsigned char t1014;
    int t1015;
    int t1019;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1035;
    int t1041;
    int t1051;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 172) < (int)4) {
        t1006 = (int)(t1002);
        ((C_00168c00*)(t1006))->sub_00168C00((unsigned int)((int)4), (unsigned int)((int)0));
    }
    t1010 = (int)(t1002);
    t1011 = (int)((C_001655c0*)(t1010))->sub_001655C0();
    t1014 = (unsigned char)(*(unsigned char*)((char*)(t1011) + 1377));
    if (t1014 != (unsigned char)0) {
        t1015 = (int)(t1011);
        ((C_000f96b0*)(t1015))->sub_000F96B0();
    }
    t1019 = (int)(t1005);
    ((C_0012e520*)(t1019))->sub_0012E520((unsigned int)(t1002), (unsigned int)((int)0));
    t1023 = (int)(t1002);
    t1024 = (int)((C_00166d30*)(t1023))->sub_00166D30();
    t1027 = (int)(t1024);
    if (t1027 == (int)1 || (t1028 = (int)((int)(a4)), t1029 = (int)((C_00132f50*)(t1028))->sub_00132F50((unsigned int)((int)3)), t1029 != (int)0)) {
        sub_00133E80((unsigned int)(t1002), (unsigned int)((int)5));
        t1035 = (int)(*(int*)((char*)(t1005) + 8));
        t1029 = (int)sub_00134260((unsigned int)(t1002), (unsigned int)(t1035));
    }
    if (t1027 == (int)2) {
        sub_00134050((unsigned int)(t1002), (unsigned int)(t1027));
        t1041 = (int)(*(int*)((char*)(t1005) + 8));
        sub_00134090((unsigned int)(t1002), (unsigned int)(t1041));
        return;
    }
    if (t1027 == (int)3) {
        sub_001341C0((unsigned int)(t1002), (unsigned int)(t1027));
        t1051 = (int)(*(int*)((char*)(t1005) + 8));
        t1029 = (int)sub_00134400((unsigned int)(t1002), (unsigned int)(t1051));
    }
    return;
}

// ============================================================================
// [VERIFIED] AICommands::Cmd_Engage::vfunc_07 (0x0012EE00, 17 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as AICommands::Cmd_Engage::vfunc_07 (Proto 0x00112F50), which was matched first;
// its addresses and names were swapped for this function's.
// AICommands::Cmd_Engage::vfunc_07 (Proto 0x0012EE00, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0012E520(int, int);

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
    sub_0012E520(a2, 1);
    return true;
}

}

