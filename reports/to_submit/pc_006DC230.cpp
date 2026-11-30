// verify: python portal/verify.py reports/to_submit/pc_006DC230.cpp --va 0x006DC230 --bin pc --match 'sub_006DC230'
// bin: pc
// va: 0x006DC230
// unit: byte twin of xb 0x00244040 (sub_00244040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_00023D40 (0x00023D40), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006DC230 (0x00244040, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DC190(void);

class Class_006DC230
{
public:
    void sub_006DC230();
};

void Class_006DC230::sub_006DC230()
{
    sub_006DC190();
}
