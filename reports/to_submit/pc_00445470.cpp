// verify: python portal/verify.py reports/to_submit/pc_00445470.cpp --va 0x00445470 --bin pc --match 'sub_00445470'
// bin: pc
// va: 0x00445470
// unit: byte twin of xb 0x0002C640 (sub_0002C640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0002C5E0 (0x0002C5E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00445470 (0x0002C640, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00498B10(int, int);

class Class_00445470
{
public:
    bool sub_00445470(int a1, int a2, int a3);
    void sub_004452B0(int, int, int);
};

bool Class_00445470::sub_00445470(int a1, int a2, int a3)
{
    sub_004452B0(sub_00498B10(a1, 0), a2, a3);
    return true;
}
