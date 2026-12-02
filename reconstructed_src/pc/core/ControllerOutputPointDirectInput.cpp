// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, core/ControllerOutputPointDirectInput.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 8 functions matched (50.00%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] core::ControllerOutputPointDirectInput::vfunc_04 (0x0050C210, 4 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0050C210.cpp --va 0x0050C210 --bin pc --match 'sub_0050C210'
// bin: pc
// va: 0x0050C210
// unit: byte twin of xb 0x001161D0 (sub_001161D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D2CC0 (Proto 0x000D2CC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050C210 (Proto 0x001161D0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0050C210
{
public:
    void* sub_0050C210();
    char m_pad00[0x30];
    int m_Field30; // +0x30
};

void* Class_0050C210::sub_0050C210()
{
    return &m_Field30;
}

// ============================================================================
// [VERIFIED] core::ControllerOutputPointDirectInput::vfunc_06 (0x006DCF70, 7 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns the float member at +0x194.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006DCF70.cpp --va 0x006DCF70 --bin pc --match sub_006DCF70
// bin: pc
// va: 0x006DCF70
// what: Returns the float member at +0x194.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_006DCF70
{
public:
    char m_Pad00[0x194];
    float m_Field194;
    float sub_006DCF70();
};

float Class_006DCF70::sub_006DCF70()
{
    return m_Field194;
}

// ============================================================================
// [VERIFIED] core::ControllerOutputPointDirectInput::vfunc_00 (0x006DCFD0, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_00 (0x00248810), which was matched first;
// its addresses and names were swapped for this function's.
// core::ControllerOutputPointDirectInput::vfunc_00 (0x006DCFD0, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x006DD0B0. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

namespace core {
class ControllerSystemXBox_Base0 { public: virtual void sub_006DD0B0(); };
class ControllerSystemXBox_Base1 { public: virtual void sub_006DD0B0(); };

class ControllerOutputPointDirectInput : public ControllerSystemXBox_Base0, public ControllerSystemXBox_Base1
{
public:
    ControllerOutputPointDirectInput();
    virtual void sub_006DD0B0();          // the real function; the thunk jumps here
};

ControllerOutputPointDirectInput::ControllerOutputPointDirectInput() {}                  // building one is what makes the compiler write its tables and the thunk
}

// ============================================================================
// [VERIFIED] core::ControllerOutputPointDirectInput::vfunc_03 (0x006DD0B0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_03 (0x00248820), which was matched first;
// its addresses and names were swapped for this function's.
// core::ControllerOutputPointDirectInput::vfunc_03 (0x006DD0B0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007F5A70;
extern "C" void __cdecl sub_006DC430(int, int);
extern "C" void __cdecl sub_006DD0E0(void);

namespace core {

class ControllerOutputPointDirectInput
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ControllerOutputPointDirectInput* vfunc_03(int a1);
};

ControllerOutputPointDirectInput* ControllerOutputPointDirectInput::vfunc_03(int a1)
{
    sub_006DD0E0();
    if (a1 & 1) {
        sub_006DC430(DAT_007F5A70, (int)this);
    }
    return this;
}

}

