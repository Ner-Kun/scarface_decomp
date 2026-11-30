// verify: python portal/verify.py reports/to_submit/pc_0071A340.cpp --va 0x0071A340 --bin pc --match 'sub_0071A340'
// bin: pc
// va: 0x0071A340
// unit: byte twin of xb 0x003118A0 (sub_003118A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071A340 (Proto 0x003118A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007BB898[];
extern "C" Object DAT_007FD6D4;
extern "C" char sub_0041F860[];

void __cdecl sub_0071A340(void)
{
    DAT_007FD6D4.sub_00491670(0, (int)DAT_007BB898, (int)sub_0041F860, 0, 3, 3);
}
