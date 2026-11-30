// verify: python portal/verify.py reports/to_submit/pc_00580410.cpp --va 0x00580410 --bin pc --match 'vfunc_00@InventoryOwner@@|vfunc_00@InventoryOwner@'
// bin: pc
// va: 0x00580410
// what: Returns InventoryOwner's static class record (ConcreteClassRep<InventoryOwner>), the object's run-time type.
// how: twin
// unit: byte twin of xb 0x00171880 (InventoryOwner::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// InventoryOwner::vfunc_00 (0x00171880, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008270C4[];

class InventoryOwner
{
public:
    virtual void* vfunc_00();
};

void* InventoryOwner::vfunc_00()
{
    return DAT_008270C4;
}
