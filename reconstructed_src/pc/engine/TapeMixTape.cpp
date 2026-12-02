// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TapeMixTape.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 6 functions matched (83.33%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TapeMixTape::vfunc_00 (0x005F1550, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// TapeMixTape::vfunc_00 (0x005F1550, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082B750[];

class TapeMixTape
{
public:
    virtual void* vfunc_00();
};

void* TapeMixTape::vfunc_00()
{
    return DAT_0082B750;
}

// ============================================================================
// [VERIFIED] TapeMixTape::vfunc_03 (0x005F17E0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as TapeMixTape::vfunc_03 (Proto 0x001A02E0), which was matched first;
// its addresses and names were swapped for this function's.
// TapeMixTape::vfunc_03 (Proto 0x005F17E0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class TapeMixTape
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
};

int TapeMixTape::vfunc_03()
{
    return *(int*)((char*)this - 0x10);
}

// ============================================================================
// [VERIFIED] TapeMixTape::vfunc_01 (0x005F1810, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// TapeMixTape::vfunc_01 (0x005F1810, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005F1560(void);
extern "C" void __cdecl sub_0043CE70(int);

class TapeMixTape
{
public:
    virtual void vfunc_00();
    virtual TapeMixTape* vfunc_01(int a1);
};

TapeMixTape* TapeMixTape::vfunc_01(int a1)
{
    sub_005F1560();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] TapeMixTape::vfunc_01 (0x005F1830, 77 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: TapeMixTape: for an index below 12, with the track library (handle 0x48F50C) present, returns its slot 1 (at +0x40) for the 16-bit id at +0x04[index]; else 0.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005F1830.cpp --va 0x005F1830 --bin pc --match 'vfunc_01@TapeMixTape@'
// bin: pc
// va: 0x005F1830
// what: TapeMixTape: for an index below 12, with the track library (handle 0x48F50C) present, returns its slot 1 (at +0x40) for the 16-bit id at +0x04[index]; else 0.
// how: twin
// unit: byte twin of xb 0x001D82C0 (xb_001D82C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00098BB0_Base40
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int id);
};

class Class_00098BB0_Object
{
public:
    char m_pad00[0x40];
    Class_00098BB0_Base40 m_Field40;   // +0x40
};

// A handle to the track library: the object is looked up from the id each time.
class Class_004BF5D0
{
public:
    Class_00098BB0_Object* sub_004BF5D0(int id);
    Class_00098BB0_Object* Get() { return sub_004BF5D0(m_Field04); }
    int m_Field00;
    int m_Field04;
};

extern "C" Class_004BF5D0 DAT_0082B9C8;

class TapeMixTape
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(unsigned int index);
    virtual int vfunc_02(int track);
    short m_Tracks[12];   // +0x04
};

int TapeMixTape::vfunc_01(unsigned int index)
{
    if (index < 12 && DAT_0082B9C8.Get()) {
        return DAT_0082B9C8.Get()->m_Field40.vfunc_01(m_Tracks[index]);
    }
    return 0;
}

// ============================================================================
// [VERIFIED] TapeMixTape::vfunc_02 (0x005F1880, 126 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: TapeMixTape: the index (0..11) of the 16-bit id at +0x04 whose track (library handle 0x48F50C, slot 1 at +0x40) equals the argument; -1 when none or no library.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005F1880.cpp --va 0x005F1880 --bin pc --match 'vfunc_02@TapeMixTape@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F1880
// what: TapeMixTape: the index (0..11) of the 16-bit id at +0x04 whose track (library handle 0x48F50C, slot 1 at +0x40) equals the argument; -1 when none or no library.
// how: twin
// unit: same source as xb 0x001D8310 (xb_001D8310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00098BB0_Base40
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int id);
};

class Class_00098BB0_Object
{
public:
    char m_pad00[0x40];
    Class_00098BB0_Base40 m_Field40;   // +0x40
};

// A handle to the track library: the object is looked up from the id each time.
class Class_004BF5D0
{
public:
    Class_00098BB0_Object* sub_004BF5D0(int id);
    Class_00098BB0_Object* Get() { return sub_004BF5D0(m_Field04); }
    int m_Field00;
    int m_Field04;
};

extern "C" Class_004BF5D0 DAT_0082B9C8;

class TapeMixTape
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(unsigned int index);
    virtual int vfunc_02(int track);
    short m_Tracks[12];   // +0x04
};

int TapeMixTape::vfunc_02(int track)
{
    int result = -1;
    if (DAT_0082B9C8.Get()) {
        if (track) {
            for (unsigned int i = 0; i < 12; i++) {
                if (track == DAT_0082B9C8.Get()->m_Field40.vfunc_01(m_Tracks[i])) {
                    result = i;
                    break;
                }
            }
        }
    }
    return result;
}

