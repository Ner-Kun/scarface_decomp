// verify: python portal/verify.py reports/to_submit/pc_004ABBB0.cpp --va 0x004ABBB0 --bin pc --match 'sub_004ABBB0'
// bin: pc
// va: 0x004ABBB0
// unit: byte twin of xb 0x00087060 (sub_00087060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ABBB0 (0x00087060, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081CDB4;
extern "C" void __cdecl sub_004A6790(void);
extern "C" void __cdecl sub_004A6EC0(void);
extern "C" void __cdecl sub_006DF010(int);
extern "C" void __cdecl sub_005E1BB0(void);

void __cdecl sub_004ABBB0(void)
{
    sub_006DF010(DAT_0081CDB4);
    sub_004A6EC0();
    sub_004A6790();
    sub_005E1BB0();
}
