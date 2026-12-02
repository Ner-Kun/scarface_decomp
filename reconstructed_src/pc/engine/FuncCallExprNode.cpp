// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FuncCallExprNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FuncCallExprNode::vfunc_03 (0x0048FD40, 115 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0048FD40.cpp --va 0x0048FD40 --bin pc --match 'vfunc_03@FuncCallExprNode@@|vfunc_03@FuncCallExprNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048FD40
// unit: same source as xb 0x0006E600 (FuncCallExprNode::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FuncCallExprNode::vfunc_03 (Proto 0x00064330), which was matched first;
// its addresses and names were swapped for this function's.
// FuncCallExprNode::vfunc_03 (Proto 0x0006E600, 124 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int);
    void sub_0048F890(int, int, int);
};

extern "C" Object DAT_00815068;
extern "C" int __cdecl sub_00498A00(int);

class FuncCallExprNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1);
};

int FuncCallExprNode::vfunc_03(int a1)
{
    int r_edi, r_esi, t1, t4, t8;

    r_edi = 0;
    r_esi = (int)this;
    if (a1 != 3) {
        r_edi = 1;
    }
    t1 = *(int*)(r_esi + 16);
    if (*(int*)(r_esi + 16)) {
        DAT_00815068.sub_0048F890(sub_00498A00(t1), 1, 0);
    }
    t4 = *(int*)(r_esi + 20);
    if (*(int*)(r_esi + 20)) {
        DAT_00815068.sub_0048F890(sub_00498A00(t4), 1, 0);
    }
    r_esi = *(int*)(r_esi + 24);
    if (r_esi) {
        do {
            t8 = ((Object*)r_esi)->vfunc_03(3);
            r_esi = *(int*)(r_esi + 4);
            r_edi = r_edi + t8 + 1;
        } while (r_esi);
    }
    return r_edi + 7;
}

