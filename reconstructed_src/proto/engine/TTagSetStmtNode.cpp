// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/TTagSetStmtNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TTagSetStmtNode::vfunc_01 (0x00063230, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as TTagSetStmtNode::vfunc_01 (PC 0x0048EB80), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00063230.cpp --va 0x00063230 --bin pc --match 'vfunc_01@TTagSetStmtNode'
// bin: pc
// va: 0x00063230
// what: Returns its second argument (a 16-bit value) and ignores the other three.
// how: twin
// unit: byte twin of xb 0x0006D500 (xb_0006D500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class TTagSetStmtNode
{
public:
    virtual void vfunc_00();
    virtual unsigned int vfunc_01(int a1, unsigned short a2, int a3, int a4);
};

unsigned int TTagSetStmtNode::vfunc_01(int, unsigned short a2, int, int)
{
    return a2;
}

