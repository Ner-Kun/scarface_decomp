// verify: python portal/verify.py reports/to_submit/pc_00618050.cpp --va 0x00618050 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VLightingTemplate@@@@|vfunc_01@?$ConcreteClassRep@VLightingTemplate@@@|vfunc_01@?$ConcreteClassRep@ULightingTemplate@@@'
// bin: pc
// va: 0x00618050
// what: Creates a new LightingTemplate for the class system: allocates 48 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x001FD4C0 (ConcreteClassRep<LightingTemplate>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<GameSetObject>::vfunc_01 (0x0002D730), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<LightingTemplate>::vfunc_01 (0x001FD4C0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006164F0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class LightingTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<LightingTemplate>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(48, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_006164F0(0, m_Field28);
    }
    return 0;
}
