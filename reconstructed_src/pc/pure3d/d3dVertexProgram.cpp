// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/d3dVertexProgram.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dVertexProgram::vfunc_00 (0x00656BB0, 10 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Keeps its first argument (the context, by the 2003 declaration) at +0x18.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00656BB0.cpp --va 0x00656BB0 --bin pc --match '?Setup@'
// bin: pc
// va: 0x00656BB0
// what: Keeps its first argument (the context, by the 2003 declaration) at +0x18.
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dVertexProgram::Setup (PC 0x00656BB0, 10 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Setup(pure3d::d3dContext*, pure3d::d3dShader*)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dVertexProgram
{
public:
    virtual int Setup(int a1, int a2);
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

int d3dVertexProgram::Setup(int a1, int a2)
{
    m_Field18 = a1;
    return a1;
}

}

