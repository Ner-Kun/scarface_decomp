// verify: python portal/verify.py reports/to_submit/pc_006DC110.cpp --va 0x006DC110 --bin pc --match 'sub_006DC110'
// bin: pc
// va: 0x006DC110
// unit: byte twin of xb 0x0024E4B0 (sub_0024E4B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DC110 (0x0024E4B0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DEB30(void);

class Class_006DC110
{
public:
    void sub_006DC110();
};

void Class_006DC110::sub_006DC110()
{
    sub_006DEB30();
}
