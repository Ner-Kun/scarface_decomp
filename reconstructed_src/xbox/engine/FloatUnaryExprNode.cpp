// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/FloatUnaryExprNode.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FloatUnaryExprNode::vfunc_03 (0x0006CD30, 27 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Asks slot 3 of the node at +0x14 (with 2) for a size and adds 1 when its own argument is 2, otherwise 2.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0006CD30.cpp --va 0x0006CD30 --bin xb --match 'vfunc_03@FloatUnaryExprNode@'
// bin: xb
// va: 0x0006CD30
// what: Asks slot 3 of the node at +0x14 (with 2) for a size and adds 1 when its own argument is 2, otherwise 2.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

class Node_0006CD30
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int type);   // +0x0C
};

class FloatUnaryExprNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int type);
    char m_pad04[0x10];
    Node_0006CD30* m_Field14;    // +0x14
};

int FloatUnaryExprNode::vfunc_03(int type)
{
    int size = m_Field14->vfunc_03(2);
    if (type != 2) {
        return size + 2;
    }
    return size + 1;
}

