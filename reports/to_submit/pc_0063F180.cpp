// verify: python portal/verify.py reports/to_submit/pc_0063F180.cpp --va 0x0063F180 --bin pc --match 'sub_0063F180'
// bin: pc
// va: 0x0063F180
// unit: byte twin of xb 0x0021FAC0 (sub_0021FAC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0063F180 (0x0021FAC0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082F488[];

bool __cdecl sub_0063F180(int a1)
{
    return *(bool*)(((int)DAT_0082F488) + a1);
}
