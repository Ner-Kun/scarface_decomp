// verify: python portal/verify.py reports/to_submit/pc_0071F150.cpp --va 0x0071F150 --bin pc --match 'sub_0071F150'
// bin: pc
// va: 0x0071F150
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: byte twin of xb 0x0031FB60 (sub_0031FB60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0071F150 (0x0031FB60, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00822BF0;
extern "C" bool __cdecl sub_005A4810(void);

int __cdecl sub_0071F150(void)
{
    bool t1;

    t1 = sub_005A4810();
    DAT_00822BF0 = (unsigned char)t1;
    return (unsigned char)t1;
}
