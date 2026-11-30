// verify: python portal/verify.py reports/to_submit/pc_0071CA60.cpp --va 0x0071CA60 --bin pc --match 'sub_0071CA60'
// bin: pc
// va: 0x0071CA60
// unit: byte twin of xb 0x003131D0 (sub_003131D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CA60 (Proto 0x003131D0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007BF8E0[];
extern "C" Object DAT_008107CC;
extern "C" char sub_00457740[];

void __cdecl sub_0071CA60(void)
{
    DAT_008107CC.sub_004917B0(0, (int)DAT_007BF8E0, (int)sub_00457740, 0, 1, 1);
}
