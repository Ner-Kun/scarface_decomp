// verify: python portal/verify.py reports/to_submit/pc_00507770.cpp --va 0x00507770 --bin pc --match 'sub_00507770'
// bin: pc
// va: 0x00507770
// unit: byte twin of xb 0x000FF0C0 (sub_000FF0C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00507770 (0x000FF0C0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00506AC0(void);

class Class_00507770
{
public:
    void sub_00507770();
};

void Class_00507770::sub_00507770()
{
    sub_00506AC0();
}
