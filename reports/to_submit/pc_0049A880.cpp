// verify: python portal/verify.py reports/to_submit/pc_0049A880.cpp --va 0x0049A880 --bin pc --match 'sub_0049A880'
// bin: pc
// va: 0x0049A880
// unit: byte twin of xb 0x00077740 (sub_00077740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0049A880 (0x00077740, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006EF310(void);

class Class_0049A880
{
public:
    void sub_0049A880();
};

void Class_0049A880::sub_0049A880()
{
    sub_006EF310();
}
