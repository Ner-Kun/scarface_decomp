// verify: python portal/verify.py reports/to_submit/pc_005EC920.cpp --va 0x005EC920 --bin pc --match 'sub_005EC920'
// bin: pc
// va: 0x005EC920
// unit: byte twin of xb 0x001D3940 (sub_001D3940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005EC920 (0x001D3940, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00461BF0(void);

class Class_005EC920
{
public:
    void sub_005EC920();
};

void Class_005EC920::sub_005EC920()
{
    sub_00461BF0();
}
