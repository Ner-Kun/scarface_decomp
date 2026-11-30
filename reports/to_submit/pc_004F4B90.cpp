// verify: python portal/verify.py reports/to_submit/pc_004F4B90.cpp --va 0x004F4B90 --bin pc --match 'sub_004F4B90'
// bin: pc
// va: 0x004F4B90
// unit: byte twin of xb 0x002305E0 (sub_002305E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F4B90 (0x002305E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00822AF8;
extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_004F4B90(int a1, int a2, int a3)
{
    *(unsigned char*)(DAT_00822AF8 + 958) = sub_004C05C0(*(int*)(a3 + 4));
}
