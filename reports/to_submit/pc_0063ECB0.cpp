// verify: python portal/verify.py reports/to_submit/pc_0063ECB0.cpp --va 0x0063ECB0 --bin pc --match 'sub_0063ECB0'
// bin: pc
// va: 0x0063ECB0
// unit: byte twin of xb 0x0021F5F0 (sub_0021F5F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001E2E50 (Proto 0x001E2E50), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0063ECB0 (Proto 0x0021F5F0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0064F920(int, int);
};

extern "C" int DAT_0082EDF8;
extern "C" int DAT_0082EDFC;
extern "C" int DAT_00822AF8;

void __cdecl sub_0063ECB0(void)
{
    DAT_0082EDFC = 0;
    ((Object*)DAT_00822AF8)->sub_0064F920(DAT_0082EDF8, 0);
}
