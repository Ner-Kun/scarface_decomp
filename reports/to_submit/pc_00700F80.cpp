// verify: python portal/verify.py reports/to_submit/pc_00700F80.cpp --va 0x00700F80 --bin pc --match 'sub_00700F80'
// bin: pc
// va: 0x00700F80
// unit: byte twin of xb 0x002E2940 (sub_002E2940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001D55F0 (0x001D55F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00700F80 (0x002E2940, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00701600(void);

class Class_00700F80
{
public:
    void sub_00700F80();
};

void Class_00700F80::sub_00700F80()
{
    sub_00701600();
}
