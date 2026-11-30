// verify: python portal/verify.py reports/to_submit/pc_004CC940.cpp --va 0x004CC940 --bin pc --match 'sub_004CC940'
// bin: pc
// va: 0x004CC940
// unit: byte twin of xb 0x000A6EF0 (sub_000A6EF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004CC940 (0x000A6EF0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004AC200(void);

class Class_004CC940
{
public:
    void sub_004CC940();
};

void Class_004CC940::sub_004CC940()
{
    sub_004AC200();
}
