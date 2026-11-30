// verify: python portal/verify.py reports/to_submit/pc_006DCAF0.cpp --va 0x006DCAF0 --bin pc --match 'sub_006DCAF0'
// bin: pc
// va: 0x006DCAF0
// unit: byte twin of xb 0x002511C0 (sub_002511C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DCAF0 (0x002511C0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DFCC0(void);

class Class_006DCAF0
{
public:
    void sub_006DCAF0();
};

void Class_006DCAF0::sub_006DCAF0()
{
    sub_006DFCC0();
}
