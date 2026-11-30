// verify: python portal/verify.py reports/to_submit/pc_0047E790.cpp --va 0x0047E790 --bin pc --match 'sub_0047E790'
// bin: pc
// va: 0x0047E790
// unit: byte twin of xb 0x00063230 (sub_00063230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0047E790 (0x00063230, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047DD20(void);

class Class_0047E790
{
public:
    void sub_0047E790();
};

void Class_0047E790::sub_0047E790()
{
    sub_0047DD20();
}
