// verify: python portal/verify.py reports/to_submit/pc_0071F320.cpp --va 0x0071F320 --bin pc --match 'sub_0071F320'
// bin: pc
// va: 0x0071F320
// unit: byte twin of xb 0x0031FD40 (sub_0031FD40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F320 (Proto 0x0031FD40, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C7E00[];
extern "C" Object DAT_00822D40;
extern "C" char sub_004F4130[];

void __cdecl sub_0071F320(void)
{
    DAT_00822D40.sub_00491760(0, (int)DAT_007C7E00, (int)sub_004F4130, 0, 3, 3);
}
