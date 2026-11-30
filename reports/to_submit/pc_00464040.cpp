// verify: python portal/verify.py reports/to_submit/pc_00464040.cpp --va 0x00464040 --bin pc --match 'sub_00464040'
// bin: pc
// va: 0x00464040
// unit: byte twin of xb 0x00049870 (sub_00049870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00464040 (0x00049870, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0046ED00(void);

class Class_00464040
{
public:
    void sub_00464040();
};

void Class_00464040::sub_00464040()
{
    sub_0046ED00();
}
