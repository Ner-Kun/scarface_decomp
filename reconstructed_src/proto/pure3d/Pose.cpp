// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/Pose.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 9 functions matched (66.67%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_06 (0x0023D350, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: proto
// va: 0x0023D350
// what: 
// tool: the portal's starter code (no AI)

// pure3d::Pose::vfunc_06 (Proto 0x0023D350, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Pose
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06(int a1);
    virtual int vfunc_07(int);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0xD];
    unsigned char m_Field1D; // +0x1D
};

int Pose::vfunc_06(int a1)
{
    int r_eax;

    r_eax = a1;
    if (!a1) {
        if (!(m_Field1D & 1)) goto L_14;
    }
    m_Field0C += 1;
L_14:
    if (m_Field1D & 2) {
        r_eax = vfunc_07(r_eax);
        m_Field1D &= 253;
    }
    return r_eax;
}

}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_07 (0x0023D380, 284 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Rebuilds a skeleton pose's world matrices from each joint's rotation and position, parent by parent, then clears its changed flag.
// ============================================================================
// bin: proto
// va: 0x0023D380
// what: Rebuilds a skeleton pose's world matrices from each joint's rotation and position, parent by parent, then clears its changed flag.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct C_002003c0 { int sub_002003C0(); };
struct C_00200680 { void sub_00200680(unsigned int); };
struct C_00200e50 { int sub_00200E50(unsigned int, unsigned int); };
struct C_0023ff60 { void sub_0023FF60(unsigned int); };

extern "C" void __fastcall sub_0023D380(char* value, int unused, int value2)
{
    int v_l128[16];
    int v_l64[16];
    int ptr;
    int index2;
    int index3;
    int value3;
    int value4;
    int ptr2;
    int value5;
    int ptr3;
    if (value2 != 0) {
        ((C_002003c0*)(int)&v_l128)->sub_002003C0();
        ((C_0023ff60*)*(int*)((char*)(int)value + 0x14))->sub_0023FF60((unsigned int)(int)&v_l128);
        ((C_00200680*)(int)&v_l128)->sub_00200680((unsigned int)*(int*)((char*)(int)value + 0x18));
        ((C_00200e50*)*(int*)((char*)(int)value + 0x10))->sub_00200E50((unsigned int)(int)&v_l128, (unsigned int)value2);
    } else {
        if ((*(unsigned char*)((char*)(int)value + 0x1d) & 1) == 0) {
            return;
        }
        ((C_002003c0*)(int)&v_l128)->sub_002003C0();
        ((C_0023ff60*)*(int*)((char*)(int)value + 0x14))->sub_0023FF60((unsigned int)(int)&v_l128);
        ((C_00200680*)(int)&v_l128)->sub_00200680((unsigned int)*(int*)((char*)(int)value + 0x18));
        memcpy((void*)*(int*)((char*)(int)value + 0x10), (void*)(int)&v_l128, (unsigned int)64);
    }
    ((C_002003c0*)(int)&v_l64)->sub_002003C0();
    int index = 1;
    if (*(unsigned char*)((char*)(int)value + 0x1c) > 1) {
        ptr = 64;
        index2 = 12;
        index3 = 16;
        do {
            ((C_0023ff60*)(*(int*)((char*)(int)value + 0x14) + index3))->sub_0023FF60((unsigned int)(int)&v_l64);
            ((C_00200680*)(int)&v_l64)->sub_00200680((unsigned int)(*(int*)((char*)(int)value + 0x18) + index2));
            value3 = *(unsigned short*)((char*)*(int*)((char*)*(int*)((char*)(int)value + 8) + 0x24) + index * 2);
            value4 = *(int*)((char*)(int)value + 0x10);
            ((C_00200e50*)(ptr + value4))->sub_00200E50((unsigned int)(int)&v_l64, (unsigned int)((value3 << 6) + value4));
            ptr2 = ptr;
            value5 = *(unsigned char*)((char*)(int)value + 0x1c);
            ++index;
            ptr3 = ptr2 + 64;
            index3 += 16;
            index2 += 12;
            ptr = ptr3;
        } while ((unsigned int)index < (unsigned int)value5);
    }
    *(unsigned char*)((char*)(int)value + 0x1d) &= (unsigned char)254;
    return;
}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_04 (0x0023D830, 16 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Pose::vfunc_04 (Proto 0x0023D830, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Pose
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1);
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int Pose::vfunc_04(int a1)
{
    return m_Field18 + ((a1 + (a1 * 2)) * 4);
}

}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_05 (0x0023D840, 42 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Pose::vfunc_05 (Proto 0x0023D840, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Pose
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05(int a1, int a2);
    char m_pad04[0x14];
    int m_Field18; // +0x18
    char m_pad1C[0x1];
    unsigned char m_Field1D; // +0x1D
};

int Pose::vfunc_05(int a1, int a2)
{
    int t1;

    t1 = m_Field18 + ((a1 + (a1 * 2)) * 4);
    *(int*)(m_Field18 + ((a1 + (a1 * 2)) * 4)) = *(int*)a2;
    *(int*)(t1 + 4) = *(int*)(a2 + 4);
    *(int*)(t1 + 8) = *(int*)(a2 + 8);
    m_Field1D |= 2;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_09 (0x0023D870, 15 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Pose::vfunc_09 (Proto 0x0023D870, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Pose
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
    virtual bool vfunc_09(bool a1);
    char m_pad04[0x19];
    unsigned char m_Field1D; // +0x1D
};

bool Pose::vfunc_09(bool a1)
{
    if (a1) {
        m_Field1D |= 1;
    }
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::Pose::vfunc_10 (0x0023D880, 5 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Pose::vfunc_10 (Proto 0x0023D880, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Pose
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
    char m_pad04[0x19];
    unsigned char m_Field1D; // +0x1D
};

void Pose::vfunc_10()
{
    m_Field1D &= 254;
}

}

