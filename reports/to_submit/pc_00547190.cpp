// verify: python portal/verify.py reports/to_submit/pc_00547190.cpp --va 0x00547190 --bin pc --match 'vfunc_01@Wait_Completion@AICommandWaits@@|vfunc_01@Wait_Completion@AICommandWaits@'
// bin: pc
// va: 0x00547190
// unit: byte twin of xb 0x001383F0 (AICommandWaits::Wait_Completion::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandWaits::Wait_Completion::vfunc_01 (Proto 0x0011D600), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandWaits::Wait_Completion::vfunc_01 (Proto 0x001383F0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005419F0();
};

namespace AICommandWaits {

class Wait_Completion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
};

void Wait_Completion::vfunc_01(int a1, int a2)
{
    ((Object*)a1)->sub_005419F0();
}

}
