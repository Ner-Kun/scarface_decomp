// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, pure3d/IgnoreLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::IgnoreLoader::vfunc_06 (0x004679C0, 56 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004679C0.cpp --va 0x004679C0 --bin pc --match 'vfunc_06@IgnoreLoader@pure3d@@|vfunc_06@IgnoreLoader@pure3d@'
// bin: pc
// va: 0x004679C0
// unit: byte twin of xb 0x0004C7A0 (pure3d::IgnoreLoader::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::IgnoreLoader::vfunc_06 (0x0004C7A0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_006EB110();
    void sub_006EB150();
    void sub_006EB300();
};

namespace pure3d {

class IgnoreLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, int a2, int a3, int a4);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

void IgnoreLoader::vfunc_06(int a1, int a2, int a3, int a4)
{
    if (((Object*)a3)->sub_006EB110()) {
        do {
            ((Object*)a3)->sub_006EB150();
            ((Object*)a3)->sub_006EB300();
        } while (((Object*)a3)->sub_006EB110());
    }
    m_Field0C = 0;
}

}

