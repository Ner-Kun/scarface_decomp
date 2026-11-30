// verify: python portal/verify.py reports/to_submit/pc_004F8970.cpp --va 0x004F8970 --bin pc --match 'vfunc_01@GlanceAtVehicle@@|vfunc_01@GlanceAtVehicle@'
// bin: pc
// va: 0x004F8970
// unit: byte twin of xb 0x000EFDC0 (GlanceAtVehicle::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GlanceAtVehicle::vfunc_01 (0x000EFDC0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00401460(int, int);
};

class GlanceAtVehicle
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void GlanceAtVehicle::vfunc_01()
{
    ((Object*)(int)this + 20)->sub_00401460(1200, 2000);
}
