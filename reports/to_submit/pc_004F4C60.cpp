// verify: python portal/verify.py reports/to_submit/pc_004F4C60.cpp --va 0x004F4C60 --bin pc --match 'sub_004F4C60'
// bin: pc
// va: 0x004F4C60
// unit: byte twin of xb 0x002306B0 (sub_002306B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F4C60 (0x002306B0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004C05C0(int);
extern "C" void __cdecl sub_00604CD0(int);

void __cdecl sub_004F4C60(int a1, int a2, int a3)
{
    if (sub_004C05C0(*(int*)(a3 + 4))) {
        sub_00604CD0(5);
        return;
    }
    sub_00604CD0(0);
}
