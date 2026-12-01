// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/RoadPath.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] RoadPath::vfunc_04 (0x0044CC00, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0044CC00.cpp --va 0x0044CC00 --bin pc --match 'vfunc_04@RoadPath@@|vfunc_04@RoadPath@'
// bin: pc
// va: 0x0044CC00
// unit: byte twin of xb 0x000336E0 (RoadPath::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// RoadPath::vfunc_04 (0x000336E0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class RoadPath
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x10];
    unsigned char m_Field14; // +0x14
};

void RoadPath::vfunc_04(int a1)
{
    m_Field14 = 2;
}

// ============================================================================
// [VERIFIED] RoadPath::vfunc_01 (0x0044CFA0, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0044CFA0.cpp --va 0x0044CFA0 --bin pc --match 'vfunc_01@RoadPath@@|vfunc_01@RoadPath@'
// bin: pc
// va: 0x0044CFA0
// unit: byte twin of xb 0x00033AB0 (RoadPath::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as RoadPath::vfunc_01 (Proto 0x00030310), which was matched first;
// its addresses and names were swapped for this function's.

// RoadPath::vfunc_01 (Proto 0x00033AB0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class RoadPath
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x8];
    short m_Field0C; // +0x0C
};

int RoadPath::vfunc_01()
{
    return m_Field0C >= 2;
}

// ============================================================================
// [VERIFIED] RoadPath::vfunc_00 (0x0044DEF0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// RoadPath::vfunc_00 (0x0044DEF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0044DC10(void);
extern "C" void __cdecl sub_0043CE70(int);

class RoadPath
{
public:
    virtual RoadPath* vfunc_00(int a1);
};

RoadPath* RoadPath::vfunc_00(int a1)
{
    sub_0044DC10();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

