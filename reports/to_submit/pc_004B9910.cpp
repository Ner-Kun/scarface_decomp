// verify: python portal/verify.py reports/to_submit/pc_004B9910.cpp --va 0x004B9910 --bin pc --match 'vfunc_02@VarietySlotManager@@|vfunc_02@VarietySlotManager@'
// bin: pc
// va: 0x004B9910
// unit: byte twin of xb 0x00094C90 (VarietySlotManager::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VarietySlotManager::vfunc_02 (0x00094C90, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005E1BB0(...);

class VarietySlotManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void VarietySlotManager::vfunc_02(int a1, int a2, int a3)
{
    sub_005E1BB0(13);
    sub_005E1BB0();
}
