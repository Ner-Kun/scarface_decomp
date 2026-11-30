// verify: python portal/verify.py reports/to_submit/pc_0047E780.cpp --va 0x0047E780 --bin pc --match 'sub_0047E780'
// bin: pc
// va: 0x0047E780
// unit: byte twin of xb 0x00063220 (sub_00063220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0047E780 (0x00063220, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047E3A0(void);

class Class_0047E780
{
public:
    void sub_0047E780();
};

void Class_0047E780::sub_0047E780()
{
    sub_0047E3A0();
}
