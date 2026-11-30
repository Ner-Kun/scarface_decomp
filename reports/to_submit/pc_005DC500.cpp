// verify: python portal/verify.py reports/to_submit/pc_005DC500.cpp --va 0x005DC500 --bin pc --match 'sub_005DC500'
// bin: pc
// va: 0x005DC500
// unit: byte twin of xb 0x00223780 (sub_00223780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DC500 (0x00223780, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005DBFA0(void);

class Class_005DC500
{
public:
    void sub_005DC500();
};

void Class_005DC500::sub_005DC500()
{
    sub_005DBFA0();
}
