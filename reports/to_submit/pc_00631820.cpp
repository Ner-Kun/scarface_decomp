// verify: python portal/verify.py reports/to_submit/pc_00631820.cpp --va 0x00631820 --bin pc --match 'vfunc_01@?$ConcreteClassRep@VLOSTriggerVolumeObject@@@@|vfunc_01@?$ConcreteClassRep@VLOSTriggerVolumeObject@@@|vfunc_01@?$ConcreteClassRep@ULOSTriggerVolumeObject@@@'
// bin: pc
// va: 0x00631820
// what: Creates a new LOSTriggerVolumeObject for the class system: allocates 208 bytes and runs its constructor; null if the allocation fails.
// how: twin
// unit: byte twin of xb 0x00212B70 (ConcreteClassRep<LOSTriggerVolumeObject>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteClassRep<LOSTriggerVolumeObject>::vfunc_01 (0x00212B70, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00632140(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class LOSTriggerVolumeObject;

template <class T0> class ConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x24];
    char m_Field28; // +0x28
};

template <> int ConcreteClassRep<LOSTriggerVolumeObject>::vfunc_01()
{
    int t2;

    t2 = sub_0043CE20(208, m_Field28);
    if (t2) {
        return ((Object*)t2)->sub_00632140(0, m_Field28);
    }
    return 0;
}
