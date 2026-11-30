// verify: python portal/verify.py reports/to_submit/pc_0071F620.cpp --va 0x0071F620 --bin pc --match 'sub_0071F620'
// bin: pc
// va: 0x0071F620
// unit: byte twin of xb 0x00320040 (sub_00320040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F620 (Proto 0x00320040, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C813C[];
extern "C" Object DAT_00823148;
extern "C" char sub_004F4E80[];

void __cdecl sub_0071F620(void)
{
    DAT_00823148.sub_00491670(0, (int)DAT_007C813C, (int)sub_004F4E80, 0, 3, 3);
}
