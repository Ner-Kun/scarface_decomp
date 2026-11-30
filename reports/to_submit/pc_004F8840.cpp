// verify: python portal/verify.py reports/to_submit/pc_004F8840.cpp --va 0x004F8840 --bin pc --match 'vfunc_01@DriversSmartCollection@@|vfunc_01@DriversSmartCollection@'
// bin: pc
// va: 0x004F8840
// unit: byte twin of xb 0x000EFCD0 (DriversSmartCollection::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as DriversSmartCollection::vfunc_01 (Proto 0x000DC570), which was matched first;
// its addresses and names were swapped for this function's.

// DriversSmartCollection::vfunc_01 (Proto 0x000EFCD0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005755D0();
};

class DriversSmartCollection
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};

int DriversSmartCollection::vfunc_01(int a1)
{
    return ((Object*)a1)->sub_005755D0() != 0;
}
