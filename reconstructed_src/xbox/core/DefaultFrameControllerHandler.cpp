// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/DefaultFrameControllerHandler.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::DefaultFrameControllerHandler::vfunc_04 (0x002739A0, 120 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Says whether the default frame-controller handler can make a controller for a given type id (14 four-character ids).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002739A0.cpp --va 0x002739A0 --bin xb --match 'vfunc_04@DefaultFrameControllerHandler'
// bin: xb
// va: 0x002739A0
// what: Says whether the default frame-controller handler can make a controller for a given type id (14 four-character ids).
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

class DefaultFrameControllerHandler
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual bool vfunc_04(unsigned int type);   // +0x10
};

bool DefaultFrameControllerHandler::vfunc_04(unsigned int type)
{
    switch (type)
    {
    case 0x00475142:
    case 0x004D4143:
    case 0x00505845:
    case 0x00584554:
    case 0x00584645:
    case 0x44414853:
    case 0x4554494C:
    case 0x4E525450:
    case 0x4E525453:
    case 0x53495650:
    case 0x53495653:
    case 0x53595350:
    case 0x54525650:
    case 0x58545256:
        return true;
    }
    return false;
}

}

