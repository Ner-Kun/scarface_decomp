// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/d3dPrimStream.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 12 functions matched (33.33%). NOT COMPLETE YET.
// The 8 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_00 (0x006579D0, 37 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes a position's three numbers where the stream's position pointer (+0x08) points, then calls the stream's own function 0x00657A00.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006579D0.cpp --va 0x006579D0 --bin pc --match '?Coord@'
// bin: pc
// va: 0x006579D0
// what: Writes a position's three numbers where the stream's position pointer (+0x08) points, then calls the stream's own function 0x00657A00.
// tool: claude-fable-5-2

// pure3d::d3dPrimStream::Coord (PC 0x006579D0, 37 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Coord(float, float, float)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void Coord(int a1, int a2, int a3);
    void sub_00657A00();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void d3dPrimStream::Coord(int a1, int a2, int a3)
{
    *(int*)m_Field08 = a1;
    *(int*)(m_Field08 + 4) = a2;
    *(int*)(m_Field08 + 8) = a3;
    sub_00657A00();
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_01 (0x00657A80, 32 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes a normal's three numbers where the stream's normal pointer (+0x0C) points.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00657A80.cpp --va 0x00657A80 --bin pc --match '?Normal@'
// bin: pc
// va: 0x00657A80
// what: Writes a normal's three numbers where the stream's normal pointer (+0x0C) points.
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dPrimStream::Normal (PC 0x00657A80, 32 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Normal(float, float, float)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void vfunc_00();
    virtual int Normal(int a1, int a2, int a3);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

int d3dPrimStream::Normal(int a1, int a2, int a3)
{
    int t1;

    *(int*)m_Field0C = a1;
    *(int*)(m_Field0C + 4) = a2;
    t1 = m_Field0C;
    *(int*)(m_Field0C + 8) = a3;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_04 (0x00657AA0, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes a colour into the numbered slot of the stream's colour array (+0x10).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00657AA0.cpp --va 0x00657AA0 --bin pc --match '?Colour@'
// bin: pc
// va: 0x00657AA0
// what: Writes a colour into the numbered slot of the stream's colour array (+0x10).
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dPrimStream::Colour (PC 0x00657AA0, 17 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Colour(pddiColour, int)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int Colour(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

int d3dPrimStream::Colour(int a1, int a2)
{
    int t1;

    t1 = m_Field10;
    *(int*)(m_Field10 + (a2 * 4)) = a1;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::d3dPrimStream::vfunc_05 (0x00657AC0, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Writes a pair of texture coordinates into the numbered slot of the stream's UV array (+0x14).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00657AC0.cpp --va 0x00657AC0 --bin pc --match '?UV@'
// bin: pc
// va: 0x00657AC0
// what: Writes a pair of texture coordinates into the numbered slot of the stream's UV array (+0x14).
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dPrimStream::UV (PC 0x00657AC0, 28 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void UV(float, float, int)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int UV(float a1, float a2, int a3);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

int d3dPrimStream::UV(float a1, float a2, int a3)
{
    *(float*)(m_Field14 + (a3 * 8)) = a1;
    *(float*)(m_Field14 + (a3 * 8) + 4) = a2;
    return a3;
}

}

