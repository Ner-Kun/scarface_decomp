// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/NISManager.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NISManager::vfunc_02 (0x000BD120, 116 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// NISManager::vfunc_02 (Proto 0x000BD120, 116 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_000D7D80(int);
};

extern "C" int DAT_0045A0EC;

class NISManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1, int a2, int a3);
    void sub_000BC010(int, int);
    void sub_000BC060(int, int);
    int sub_000BC360(int, int);
    void sub_000BCB90(int, int);
    char m_pad04[0xE0];
    int m_FieldE4; // +0xE4
};

int NISManager::vfunc_02(int a1, int a2, int a3)
{
    int r_eax, r_ebx, r_edi;

    r_eax = m_FieldE4;
    if (r_eax == 1) {
        r_eax = ((Object*)DAT_0045A0EC)->sub_000D7D80(16);
        return r_eax;
    }
    r_ebx = a1;
    r_edi = a2;
    if (r_eax == 2) {
        sub_000BC010(a1, a2);
    }
    if (m_FieldE4 == 3) {
        sub_000BC060(r_ebx, r_edi);
    }
    if (m_FieldE4 == 4) {
        sub_000BCB90(r_ebx, r_edi);
    }
    r_eax = m_FieldE4;
    if (!r_eax) {
        r_eax = sub_000BC360(r_ebx, r_edi);
    }
    return r_eax;
}

// ============================================================================
// [VERIFIED] NISManager::vfunc_03 (0x000BD1A0, 146 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Handles two event types for the cutscene manager, returning 2 when it takes the event and 1 otherwise.
// ============================================================================
// bin: proto
// va: 0x000BD1A0
// what: Handles two event types for the cutscene manager, returning 2 when it takes the event and 1 otherwise.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_0045A0EC;
extern "C" int DAT_00462F98;
struct C_000bcb90 { int sub_000BCB90(unsigned int, unsigned int); };
struct C_001ecb40 { void sub_001ECB40(unsigned int); };
struct C_001ecb80 { int sub_001ECB80(unsigned int); };

extern "C" int __fastcall sub_000BD1A0(char* value, int unused, int value2, int value3)
{
    int value4;
    int result;
    if (value3 == 64) {
        if ((*(unsigned char*)((char*)DAT_0045A0EC + 0x58) & 16) != 0) {
            if ((*(unsigned char*)((char*)(int)value + 0xe8) & 32) != 0) {
                if ((unsigned char)(int)((C_001ecb80*)DAT_00462F98)->sub_001ECB80((unsigned int)4) == 0) {
                    if (*(int*)((char*)(int)value + 0x100) == 0) {
                        ((C_001ecb40*)DAT_00462F98)->sub_001ECB40((unsigned int)4);
                        *(int*)((char*)(int)value + 0x100) = 1;
                    }
                    return 2;
                }
                *(int*)((char*)(int)value + 0x100) = 0;
                return 1;
            }
        }
    } else if (value3 == 16) {
        value4 = (int)((C_000bcb90*)(int)value)->sub_000BCB90((unsigned int)value2, (unsigned int)value3);
        result = 2;
        if ((unsigned char)value4 != 0) {
            return result;
        }
    }
    result = 1;
    return result;
}

// ============================================================================
// [VERIFIED] NISManager::vfunc_00 (0x000BD270, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NISManager::vfunc_00 (0x000BD270, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_000BD070(void);
extern "C" void __cdecl sub_00025160(int);

class NISManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISManager* vfunc_00(int a1);
};

NISManager* NISManager::vfunc_00(int a1)
{
    sub_000BD070();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

