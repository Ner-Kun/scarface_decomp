// verify: python portal/verify.py reports/to_submit/pc_00438DB0.cpp --va 0x00438DB0 --bin pc --match 'sub_00438DB0'
// bin: pc
// va: 0x00438DB0
// unit: byte twin of xb 0x00023D40 (sub_00023D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// sub_00438DB0 (0x00023D40, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00678A20(void);

class Class_00438DB0
{
public:
    void sub_00438DB0();
};

void Class_00438DB0::sub_00438DB0()
{
    sub_00678A20();
}
