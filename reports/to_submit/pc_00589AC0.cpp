// verify: python portal/verify.py reports/to_submit/pc_00589AC0.cpp --va 0x00589AC0 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VGangMember@@@@|vfunc_01@?$ConcreteClassRep@VGangMember@@@|vfunc_01@?$ConcreteClassRep@UGangMember@@@'
// bin: pc
// va: 0x00589AC0
// what: Creates a new GangMember for the class system: allocates 1088 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x00179F60 (ConcreteClassRep<GangMember>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<GangMember>::vfunc_01 (0x00179F60, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0057C6F0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class GangMember;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<GangMember>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(1088, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_0057C6F0(0, m_Field28);
    }
    return 0;
}
