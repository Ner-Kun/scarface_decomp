// verify: python portal/verify.py reports/to_submit/pc_00589B70.cpp --va 0x00589B70 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VDWStreetDealer@@@@|vfunc_01@?$ConcreteClassRep@VDWStreetDealer@@@|vfunc_01@?$ConcreteClassRep@UDWStreetDealer@@@'
// bin: pc
// va: 0x00589B70
// what: Creates a new DWStreetDealer for the class system: allocates 1076 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x00179F90 (ConcreteClassRep<DWStreetDealer>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<ScriptCharacter>::vfunc_01 (0x00179F00), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<DWStreetDealer>::vfunc_01 (0x00179F90, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0057C840(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class DWStreetDealer;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<DWStreetDealer>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(1076, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0057C840(0, m_Field28);
    }
    return 0;
}
