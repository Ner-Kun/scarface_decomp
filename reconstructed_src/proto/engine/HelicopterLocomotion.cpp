// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/HelicopterLocomotion.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_02 (0x00098F60, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as PropAttachToObjectBehaviour::vfunc_01 (0x0008FAF0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterLocomotion::vfunc_02 (0x00098F60, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0021AF00(void);

class HelicopterLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_02();
};

void HelicopterLocomotion::vfunc_02()
{
    sub_0021AF00();
}

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_06 (0x00098F70, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 /arch:SSE
// ============================================================================
// bin: proto
// va: 0x00098F70
// what: 
// tool: the portal's starter code (no AI)

// HelicopterLocomotion::vfunc_06 (Proto 0x00098F70, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_00098D40();
};

extern "C" float DAT_0037CE60;
extern "C" void __cdecl sub_001B7A10(void);

class HelicopterLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    char m_pad0C[0x4];
    float m_Field10; // +0x10
};

void HelicopterLocomotion::vfunc_06()
{
    sub_001B7A10();
    if (m_Field08) {
        m_Field08->sub_00098D40();
    }
    m_Field10 = DAT_0037CE60;
}

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_07 (0x00098FA0, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HelicopterLocomotion::vfunc_05 (0x000A4DE0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterLocomotion::vfunc_07 (0x00098FA0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HelicopterLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_07(int a1);
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

bool HelicopterLocomotion::vfunc_07(int a1)
{
    m_Field0C = a1;
    return a1;
}

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_00 (0x00098FB0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterLocomotion::vfunc_00 (0x00098FB0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00383FDC[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_000A47C0(void);

class HelicopterLocomotion
{
public:
    virtual void vfunc_00();
    virtual HelicopterLocomotion* vfunc_00(int a1);
};

HelicopterLocomotion* HelicopterLocomotion::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00383FDC;
    sub_000A47C0();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HelicopterLocomotion::vfunc_01 (0x000997E0, 80 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE
// What it does: Updates the helicopter's movement each frame when it has what it needs and is not stopped, then runs the general vehicle update.
// ============================================================================
// bin: proto
// va: 0x000997E0
// what: Updates the helicopter's movement each frame when it has what it needs and is not stopped, then runs the general vehicle update.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" float DAT_0037D4CC;
struct C_00098fe0 { void sub_00098FE0(unsigned int); };
struct C_00099110 { void sub_00099110(unsigned int, unsigned int); };
struct C_000a47d0 { int sub_000A47D0(unsigned int); };

extern "C" void __fastcall sub_000997E0(char* value, int unused, int obj)
{
    int ptr;
    int value2;
    if (!(DAT_0037D4CC > *(float*)((char*)obj + 0xc))) {
        ptr = *(int*)((char*)(int)value + 4);
        if (ptr != 0) {
            if (*(int*)((char*)(int)value + 8) != 0) {
                value2 = *(int*)((char*)ptr + 0x28);
                if (value2 != 0) {
                    if (*(unsigned char*)((char*)ptr + 0x30) == 0) {
                        ((C_00099110*)(int)value)->sub_00099110((unsigned int)obj, (unsigned int)value2);
                        ((C_00098fe0*)(int)value)->sub_00098FE0((unsigned int)obj);
                        ptr = (int)((C_000a47d0*)(int)value)->sub_000A47D0((unsigned int)obj);
                    }
                }
            }
        }
    }
    return;
}

