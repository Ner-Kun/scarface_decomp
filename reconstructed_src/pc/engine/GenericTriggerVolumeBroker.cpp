// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/GenericTriggerVolumeBroker.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GenericTriggerVolumeBroker::vfunc_00 (0x0042AF10, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0042AF10.cpp --va 0x0042AF10 --bin pc --match 'vfunc_00@GenericTriggerVolumeBroker@@|vfunc_00@GenericTriggerVolumeBroker@'
// bin: pc
// va: 0x0042AF10
// unit: byte twin of xb 0x0001CD70 (GenericTriggerVolumeBroker::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

struct Object
{
    void sub_004BE6D0(int);
    int sub_00673C00();
    int sub_004979A0();
};

class GenericTriggerVolumeBroker
{
public:
    virtual bool vfunc_00(int a1);
};

bool GenericTriggerVolumeBroker::vfunc_00(int a1)
{
    int t2, t4;

    t2 = *(int*)(((Object*)a1)->sub_00673C00() + 20);
    t4 = *(int*)(((Object*)a1)->sub_004979A0() + 20);
    if (t2) {
        if (!t4) goto L_2D;
        ((Object*)t2)->sub_004BE6D0(*(int*)(t4 + 16));
    }
L_2D:
    return 0;
}

