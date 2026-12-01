// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FlowClient.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FlowClient::vfunc_00 (0x00420560, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: FlowClient's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00420560.cpp --va 0x00420560 --bin pc --match 'vfunc_00@FlowClient@@|vfunc_00@FlowClient@'
// bin: pc
// va: 0x00420560
// what: FlowClient's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// how: twin
// unit: byte twin of xb 0x00011F90 (FlowClient::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// FlowClient::vfunc_00 (0x00011F90, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00436590(void);
extern "C" void __cdecl sub_0043CE70(int);

class FlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual FlowClient* vfunc_00(int a1);
};

FlowClient* FlowClient::vfunc_00(int a1)
{
    sub_00436590();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] FlowClient::vfunc_02 (0x0046A2B0, 3 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: FlowClient: Does nothing (an empty function, e.g. a base-class default).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0046A2B0.cpp --va 0x0046A2B0 --bin pc --match 'vfunc_02@FlowClient@@|vfunc_02@FlowClient@'
// bin: pc
// va: 0x0046A2B0
// what: FlowClient: Does nothing (an empty function, e.g. a base-class default).
// how: twin
// unit: byte twin of xb 0x00213430 (FlowClient::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// FlowClient::vfunc_02 (0x00213430, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void FlowClient::vfunc_02(int a1, int a2, int a3)
{
}

// ============================================================================
// [VERIFIED] FlowClient::vfunc_01 (0x005E70B0, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as FlowClient::vfunc_01 (Proto 0x000F9A60), which was matched first;
// its addresses and names were swapped for this function's.
// FlowClient::vfunc_01 (Proto 0x005E70B0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FlowClient
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1, int a2);
};

int FlowClient::vfunc_01(int a1, int a2)
{
    return 1;
}

