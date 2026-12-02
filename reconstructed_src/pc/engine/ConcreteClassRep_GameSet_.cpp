// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ConcreteClassRep_GameSet_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] ConcreteClassRep<GameSet>::vfunc_01 (0x00446730, 58 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<GameGroup>::vfunc_01 (PC 0x00445DE0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00446730.cpp --va 0x00446730 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VGameGroup@@@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00446730
// what: Makes one GameSet: takes 0x40 bytes from the allocator named at +0x28 (0x275B0), runs the base set-up (0x28F70); 0 if none.
// how: twin
// unit: same source as xb 0x0002CE40 (xb_0002CE40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" short DAT_007BE7EC;
extern "C" unsigned short DAT_007BE7F0;
extern "C" void* __cdecl sub_0043CE20(unsigned int size, int allocator);

// What is made (no layout known beyond what this function sets).
struct Made
{
    Made* sub_00442410(int a1, int a2, int a3, unsigned short a4);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x3C];
    int m_Field40;               // +0x40
};

class GameSet;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01();
    char m_pad04[0x24];
    signed char m_Field28;       // +0x28: which allocator the class's objects come from
};

template <> Made* ConcreteClassRep<GameSet>::vfunc_01()
{
    Made* made = (Made*)sub_0043CE20(0x40, m_Field28);
    if (made) {
        return made->sub_00442410(0, m_Field28, DAT_007BE7EC, DAT_007BE7F0);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] ConcreteClassRep<GameSet>::vfunc_02 (0x004468B0, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ConcreteClassRep<HUDHeatMeter>::vfunc_02 (0x001BE120), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<GameSet>::vfunc_02 (0x004468B0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080F248;
extern "C" int DAT_0080F0BC;
extern "C" void __cdecl sub_00492600(int, int);
extern "C" void __cdecl sub_00446860(void);

class GameSet;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

template <> void ConcreteClassRep<GameSet>::vfunc_02()
{
    sub_00492600(DAT_0080F248, DAT_0080F0BC);
    sub_00446860();
}

