// verify: python portal/verify.py reports/to_submit/pc_00601720.cpp --va 0x00601720 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VGangSpawnObject@@@@|vfunc_01@?$ConcreteClassRep@VGangSpawnObject@@@|vfunc_01@?$ConcreteClassRep@UGangSpawnObject@@@'
// bin: pc
// va: 0x00601720
// what: Creates a new GangSpawnObject for the class system: allocates 180 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x001E78E0 (ConcreteClassRep<GangSpawnObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<HUDHeatMeter>::vfunc_01 (0x001BE0F0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<GangSpawnObject>::vfunc_01 (0x001E78E0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005F92A0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class GangSpawnObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<GangSpawnObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(180, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_005F92A0(0, m_Field28);
    }
    return 0;
}
