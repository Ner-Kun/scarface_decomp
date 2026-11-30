// verify: python portal/verify.py reports/to_submit/pc_0047E750.cpp --va 0x0047E750 --bin pc --match 'sub_0047E750'
// bin: pc
// va: 0x0047E750
// unit: byte twin of xb 0x000631F0 (sub_000631F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0047E750 (0x000631F0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047CA00(void);

class Class_0047E750
{
public:
    void sub_0047E750();
};

void Class_0047E750::sub_0047E750()
{
    sub_0047CA00();
}
