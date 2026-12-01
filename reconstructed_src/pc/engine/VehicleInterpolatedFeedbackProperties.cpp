// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/VehicleInterpolatedFeedbackProperties.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] VehicleInterpolatedFeedbackProperties::vfunc_00 (0x0062AE40, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleInterpolatedFeedbackProperties::vfunc_00 (0x0062AE40, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D8D0[];

class VehicleInterpolatedFeedbackProperties
{
public:
    virtual void* vfunc_00();
};

void* VehicleInterpolatedFeedbackProperties::vfunc_00()
{
    return DAT_0082D8D0;
}

// ============================================================================
// [VERIFIED] VehicleInterpolatedFeedbackProperties::vfunc_04 (0x0062AE60, 73 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: VehicleInterpolatedFeedbackProperties: base step, resets +0x20 (0xA76B0), resolves MinFeedbackName / MaxFeedbackName (0x20D030) into +0x20 / +0x24.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0062AE60.cpp --va 0x0062AE60 --bin pc --match 'vfunc_04@VehicleInterpolatedFeedbackProperties@'
// bin: pc
// va: 0x0062AE60
// what: VehicleInterpolatedFeedbackProperties: base step, resets +0x20 (0xA76B0), resolves MinFeedbackName / MaxFeedbackName (0x20D030) into +0x20 / +0x24.
// how: twin
// unit: byte twin of xb 0x0020D1D0 (xb_0020D1D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_004CD230
{
public:
    void sub_004CD230();
    int m_Field00;
};
extern "C" char DAT_00760E3C[];
extern "C" void __cdecl sub_0062AC50(const char* name, int* handle, Class_004CD230* target, const char* text);

class VehicleInterpolatedFeedbackProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_004CD230 m_Field20;       // +0x20
    Class_004CD230 m_Field24;       // +0x24
    char m_pad28[0x08];
    const char* m_MinFeedbackName;  // +0x30
    const char* m_MaxFeedbackName;  // +0x34
    int m_Field38;                  // +0x38
    int m_Field3C;                  // +0x3C
};

void VehicleInterpolatedFeedbackProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field20.sub_004CD230();
    sub_0062AC50(m_MinFeedbackName, &m_Field38, &m_Field20, DAT_00760E3C);
    sub_0062AC50(m_MaxFeedbackName, &m_Field3C, &m_Field24, DAT_00760E3C);
}

