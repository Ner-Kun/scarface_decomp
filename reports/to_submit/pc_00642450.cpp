// verify: python portal/verify.py reports/to_submit/pc_00642450.cpp --va 0x00642450 --bin pc --match 'sub_00642450'
// bin: pc
// va: 0x00642450
// unit: byte twin of xb 0x00222D10 (sub_00222D10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00642450 (0x00222D10, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0063F090(void);

class Class_00642450
{
public:
    void sub_00642450();
};

void Class_00642450::sub_00642450()
{
    sub_0063F090();
}
