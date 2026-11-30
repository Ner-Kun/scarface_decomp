// verify: python portal/verify.py reports/to_submit/pc_00433D40.cpp --va 0x00433D40 --bin pc --match 'sub_00433D40'
// bin: pc
// va: 0x00433D40
// unit: byte twin of xb 0x00020B10 (sub_00020B10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00433D40 (0x00020B10, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007BD43C;
extern "C" void __cdecl sub_0043CEC0(int);

void __cdecl sub_00433D40(void)
{
    sub_0043CEC0(DAT_007BD43C);
    DAT_007BD43C = 14;
}
