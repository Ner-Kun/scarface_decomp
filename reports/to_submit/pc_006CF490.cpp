// verify: python portal/verify.py reports/to_submit/pc_006CF490.cpp --va 0x006CF490 --bin pc --match 'sub_006CF490'
// bin: pc
// va: 0x006CF490
// unit: byte twin of xb 0x002ECE40 (sub_002ECE40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BA610 (Proto 0x002BA610), which was matched first;
// its addresses and names were swapped for this function's.

// sub_006CF490 (Proto 0x002ECE40, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00859E18;
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006C50C0(void);
extern "C" void __cdecl sub_006D07D0(void);
extern "C" void __cdecl sub_006D7D50(void);

void __cdecl sub_006CF490(void)
{
    int t4;

    sub_006C50C0();
    sub_006D07D0();
    sub_006D7D50();
    t4 = DAT_00859E18;
    if (DAT_00859E18) {
        sub_0043CE70(t4);
    }
}
