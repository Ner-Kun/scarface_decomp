// verify: python portal/verify.py reports/to_submit/pc_00617600.cpp --va 0x00617600 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VCharacterFightTreeTemplate@@@@|vfunc_01@?$ConcreteClassRep@VCharacterFightTreeTemplate@@@|vfunc_01@?$ConcreteClassRep@UCharacterFightTreeTemplate@@@'
// bin: pc
// va: 0x00617600
// what: Creates a new CharacterFightTreeTemplate for the class system: allocates 52 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: same source as xb 0x001FCD70 (ConcreteClassRep<CharacterFightTreeTemplate>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteClassRep<CarAITask>::vfunc_01 (0x00149E40), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteClassRep<CharacterFightTreeTemplate>::vfunc_01 (0x001FCD70, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00615800(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class CharacterFightTreeTemplate;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<CharacterFightTreeTemplate>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(52, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00615800(0, m_Field28);
    }
    return 0;
}
