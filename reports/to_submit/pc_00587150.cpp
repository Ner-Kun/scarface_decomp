// verify: python portal/verify.py reports/to_submit/pc_00587150.cpp --va 0x00587150 --bin pc --match 'sub_00587150'
// bin: pc
// va: 0x00587150
// unit: same source as xb 0x00177F60 (sub_00177F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00587150 (0x00177F60, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00573E60(int);

void __stdcall sub_00587150(int a1, int a2, int a3)
{
    sub_00573E60((int)(&a1));
}
