// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/EntityType_CarSound_.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::EntityType<CarSound>::vfunc_03 (0x00481850, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_03 (0x000653B0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<CarSound>::vfunc_03 (0x00481850, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C1718[];

class CarSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void* vfunc_03();
};
}

template <> void* om::EntityType<CarSound>::vfunc_03()
{
    return DAT_007C1718;
}

// ============================================================================
// [VERIFIED] om::EntityType<CarSound>::vfunc_02 (0x00481860, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_02 (0x000653C0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<CarSound>::vfunc_02 (0x00481860, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811DB4;

class CarSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};
}

template <> int om::EntityType<CarSound>::vfunc_02()
{
    return DAT_00811DB4;
}

// ============================================================================
// [VERIFIED] om::EntityType<CarSound>::vfunc_01 (0x00481870, 110 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4 | 2 external relocation(s) unchecked
// ============================================================================
// om::EntityType<CarSound>::vfunc_01 (PC 0x00481870, 110 bytes)
// Creates a CarSound; CarSound has a class-specific operator new that takes
// its storage from the pool object pointed to by DAT_00811D84.

typedef unsigned int size_t;

// Object pointed to by DAT_00811D84: the allocation function takes its second base (at +4).
struct PoolBase00
{
    int m_Field00;
};

struct PoolBase04
{
    int m_Field04;
};

struct Pool : public PoolBase00, public PoolBase04
{
};

extern "C" Pool* DAT_00811D84;
extern "C" void* __cdecl sub_006EE870(PoolBase04* pool);

class CarSound
{
public:
    CarSound(int a1);

    static void* operator new(size_t size)
    {
        return sub_006EE870(DAT_00811D84);
    }
    static void operator delete(void* ptr);
};

namespace om {
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual T0* vfunc_01(int a1);
    virtual int vfunc_02();
    virtual void* vfunc_03();
};
}

template <> CarSound* om::EntityType<CarSound>::vfunc_01(int a1)
{
    return new CarSound(a1);
}

