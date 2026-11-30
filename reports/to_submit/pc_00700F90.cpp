// verify: python portal/verify.py reports/to_submit/pc_00700F90.cpp --va 0x00700F90 --bin pc --match 'sub_00700F90'
// bin: pc
// va: 0x00700F90
// unit: byte twin of xb 0x002E2950 (sub_002E2950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001D55F0 (0x001D55F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00700F90 (0x002E2950, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00701EB0(void);

class Class_00700F90
{
public:
    void sub_00700F90();
};

void Class_00700F90::sub_00700F90()
{
    sub_00701EB0();
}
