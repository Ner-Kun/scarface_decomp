// verify: python portal/verify.py reports/to_submit/pc_0049C470.cpp --va 0x0049C470 --bin pc --match 'sub_0049C470'
// bin: pc
// va: 0x0049C470
// unit: byte twin of xb 0x00078DF0 (sub_00078DF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0049C470 (0x00078DF0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00481130(void);

class Class_0049C470
{
public:
    void sub_0049C470();
};

void Class_0049C470::sub_0049C470()
{
    sub_00481130();
}
