// verify: python portal/verify.py reports/to_submit/pc_0057C870.cpp --va 0x0057C870 --bin pc --match 'vfunc_00@DWStreetDealer@@|vfunc_00@DWStreetDealer@'
// bin: pc
// va: 0x0057C870
// what: Returns DWStreetDealer's static class record (ConcreteClassRep<DWStreetDealer>), the object's run-time type.
// how: twin
// unit: byte twin of xb 0x0016E300 (DWStreetDealer::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// DWStreetDealer::vfunc_00 (0x0016E300, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00826EF4[];

class DWStreetDealer
{
public:
    virtual void* vfunc_00();
};

void* DWStreetDealer::vfunc_00()
{
    return DAT_00826EF4;
}
