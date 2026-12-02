// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ContinueStmtNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ContinueStmtNode::vfunc_00 (0x0048D390, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0048D390.cpp --va 0x0048D390 --bin pc --match 'vfunc_00@ContinueStmtNode@@|vfunc_00@ContinueStmtNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048D390
// unit: same source as xb 0x0006BEB0 (ContinueStmtNode::vfunc_00): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as BreakStmtNode::vfunc_00 (0x0006BE00), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" char DAT_00739DC8[];
extern "C" unsigned char DAT_0081517C;
extern "C" int DAT_00815178;
extern "C" void __cdecl sub_005E1BB0(int level, const char* message, int a3, int a4);

class ContinueStmtNode
{
public:
    virtual int vfunc_00(int a1);

    int m_04;
    int m_08;
    int m_0C;
};

// Script break statement: inside a loop it counts itself (when counting is on) and returns 2;
// outside one it reports an error (with two of the node's fields) and returns 0.
int ContinueStmtNode::vfunc_00(int a1)
{
    if (a1) {
        if (DAT_0081517C)
            DAT_00815178++;
        return 2;
    }
    sub_005E1BB0(0, DAT_00739DC8, m_08, m_0C);
    return 0;
}

