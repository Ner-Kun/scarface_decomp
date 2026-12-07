// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/Condition.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] Condition::vfunc_07 (0x00026D50, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Condition::vfunc_07 (0x000CE970), which was matched first;
// its addresses and names were swapped for this function's.
// Condition::vfunc_07 (0x00026D50, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Condition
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
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int Condition::vfunc_07()
{
    return m_Field08;
}

// ============================================================================
// [VERIFIED] Condition::vfunc_09 (0x001F7770, 51 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Passes the condition and a value to each of its child objects in turn; always returns true.
// ============================================================================
// bin: proto
// va: 0x001F7770
// what: Passes the condition and a value to each of its child objects in turn; always returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int);
};


extern "C" bool __fastcall sub_001F7770(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1012;
    int t1017;
    bool t1022;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1005 = (int)((int)0);
    t1006 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 32))))((unsigned int)(t1005));
    if (t1006 != (int)0) {
        t1010 = (int)((int)(a4));
        do {
            t1012 = (int)(t1006);
            ((il2c_vc1*)(t1012))->s2((int)(t1003), (int)(t1010));
            t1005 = (int)(t1005 + (int)1);
            t1017 = (int)(t1003);
            t1006 = (int)((il2c_vc2*)(t1017))->s8((int)(t1005));
        } while (t1006 != (int)0);
    }
    t1022 = true;
    return (bool)(t1022);
}

// ============================================================================
// [VERIFIED] Condition::vfunc_10 (0x001F77B0, 65 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Condition::vfunc_10 (Proto 0x001F77B0, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int, int);
};

class Condition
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
    virtual int vfunc_08(int);
    virtual void vfunc_09();
    virtual bool vfunc_10(int a1);
};

bool Condition::vfunc_10(int a1)
{
    int r_ebx, r_edi;

    r_edi = 0;
    if (vfunc_08(0)) {
        do {
            r_edi += 1;
        } while (vfunc_08(r_edi));
    }
    r_edi -= 1;
    if (r_edi >= 0) {
        r_ebx = a1;
        do {
            ((Object*)vfunc_08(r_edi))->vfunc_03((int)this, r_ebx);
            r_edi -= 1;
        } while (r_edi >= 0);
    }
    return true;
}

// ============================================================================
// [VERIFIED] Condition::vfunc_12 (0x001F78B0, 79 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs a setup call, passes the value to each child condition and runs a finishing call, bracketed by two calls on the given object.
// ============================================================================
// bin: proto
// va: 0x001F78B0
// what: Runs a setup call, passes the value to each child condition and runs a finishing call, bracketed by two calls on the given object.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int);
};

struct C_001f9b70 { int sub_001F9B70(); };

extern "C" void __fastcall sub_001F78B0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1010;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1026;
    int t1030;
    int t1034;
    t1001 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1006) + 52))))((unsigned int)(t1001));
    t1010 = (int)(t1001);
    ((C_001f9b70*)(t1010))->sub_001F9B70();
    t1015 = (int)((int)0);
    t1016 = (int)(t1005);
    t1017 = (int)((il2c_vc1*)(t1016))->s8((int)(t1015));
    if (t1017 != (int)0) {
        do {
            t1021 = (int)(t1017);
            ((il2c_vc2*)(t1021))->s4((int)(t1005), (int)(t1001));
            t1015 = (int)(t1015 + (int)1);
            t1026 = (int)(t1005);
            t1017 = (int)((il2c_vc3*)(t1026))->s8((int)(t1015));
        } while (t1017 != (int)0);
    }
    t1030 = (int)(t1005);
    ((il2c_vc4*)(t1030))->s14((int)(t1001));
    t1034 = (int)(t1001);
    ((C_001f9b70*)(t1034))->sub_001F9B70();
    return;
}

// ============================================================================
// [VERIFIED] fight::Condition::vfunc_03 (0x001F79E0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as LOSManager::LOSManagerFlowClient::vfunc_00 (0x000179C0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::Condition::vfunc_03 (0x001F79E0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003ACD2C[];
extern "C" void __cdecl sub_001FCF60(int);
extern "C" void __cdecl sub_001F7730(void);

namespace fight {

class Condition
{
public:
    virtual Condition* vfunc_03(int a1);
};

Condition* Condition::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003ACD2C;
    sub_001F7730();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

}

