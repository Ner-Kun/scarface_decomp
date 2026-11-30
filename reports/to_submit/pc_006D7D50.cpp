// verify: python portal/verify.py reports/to_submit/pc_006D7D50.cpp --va 0x006D7D50 --bin pc --match 'sub_006D7D50'
// bin: pc
// va: 0x006D7D50
// unit: byte twin of xb 0x002F6560 (sub_002F6560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002C3C80 (Proto 0x002C3C80), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006D7D50 (Proto 0x002F6560, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_00859E08;

void __cdecl sub_006D7D50(void)
{
    ((Object*)DAT_00859E08)->vfunc_01();
}
