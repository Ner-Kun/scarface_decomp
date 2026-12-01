// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/PrimGroupSkinnedStreamed.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PrimGroupSkinnedStreamed::vfunc_07 (0x006A48B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::PrimGroupSkinnedStreamed: Always returns 385.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A48B0.cpp --va 0x006A48B0 --bin pc --match 'vfunc_07@PrimGroupSkinnedStreamed@pure3d@@|vfunc_07@PrimGroupSkinnedStreamed@pure3d@'
// bin: pc
// va: 0x006A48B0
// what: pure3d::PrimGroupSkinnedStreamed: Always returns 385.
// how: twin
// unit: byte twin of xb 0x00292B80 (pure3d::PrimGroupSkinnedStreamed::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::PrimGroupSkinnedStreamed::vfunc_07 (Proto 0x0024F440), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupSkinnedStreamed::vfunc_07 (Proto 0x00292B80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class PrimGroupSkinnedStreamed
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
};

int PrimGroupSkinnedStreamed::vfunc_07()
{
    return 385;
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupSkinnedStreamed::vfunc_18 (0x006A48C0, 24 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PrimGroupSkinnedStreamed::vfunc_16 (Proto 0x0024F470), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupSkinnedStreamed::vfunc_18 (Proto 0x006A48C0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field50
{
    void sub_006B74A0(int, int, int);
};

namespace pure3d {

class PrimGroupSkinnedStreamed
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18(int a1);
    char m_pad04[0x4C];
    Field50* m_Field50; // +0x50
    int m_Field54; // +0x54
    int m_Field58; // +0x58
};

void PrimGroupSkinnedStreamed::vfunc_18(int a1)
{
    m_Field50->sub_006B74A0(a1, m_Field54, m_Field58);
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupSkinnedStreamed::vfunc_17 (0x006A48E0, 24 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::PrimGroupSkinnedStreamed::vfunc_16 (Proto 0x0024F470), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupSkinnedStreamed::vfunc_17 (Proto 0x006A48E0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field50
{
    void sub_006B7570(int, int, int);
};

namespace pure3d {

class PrimGroupSkinnedStreamed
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
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int a1);
    char m_pad04[0x4C];
    Field50* m_Field50; // +0x50
    int m_Field54; // +0x54
    int m_Field58; // +0x58
};

void PrimGroupSkinnedStreamed::vfunc_17(int a1)
{
    m_Field50->sub_006B7570(a1, m_Field54, m_Field58);
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupSkinnedStreamed::vfunc_05 (0x006A51B0, 31 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006A51B0.cpp --va 0x006A51B0 --bin pc --match 'vfunc_05@PrimGroupSkinnedStreamed@pure3d@@|vfunc_05@PrimGroupSkinnedStreamed@pure3d@'
// bin: pc
// va: 0x006A51B0
// unit: byte twin of xb 0x00293430 (pure3d::PrimGroupSkinnedStreamed::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::PrimGroupSkinnedStreamed::vfunc_05 (Proto 0x0024FCB0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupSkinnedStreamed::vfunc_05 (Proto 0x00293430, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006A50D0(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class PrimGroupSkinnedStreamed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int PrimGroupSkinnedStreamed::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(92);
    if (t1) {
        return ((Object*)t1)->sub_006A50D0((int)this);
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::PrimGroupSkinnedStreamed::vfunc_03 (0x006A60A0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupSkinnedStreamed::vfunc_03 (0x006A60A0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006A5150(void);
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class PrimGroupSkinnedStreamed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PrimGroupSkinnedStreamed* vfunc_03(int a1);
};

PrimGroupSkinnedStreamed* PrimGroupSkinnedStreamed::vfunc_03(int a1)
{
    sub_006A5150();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}

