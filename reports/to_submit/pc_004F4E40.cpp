// verify: python portal/verify.py reports/to_submit/pc_004F4E40.cpp --va 0x004F4E40 --bin pc --match 'sub_004F4E40'
// bin: pc
// va: 0x004F4E40
// unit: byte twin of xb 0x00230890 (sub_00230890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F4E40 (0x00230890, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00822AF8;
extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_004F4E40(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_00822AF8;
    *(unsigned char*)(t1 + 957) = sub_004C05C0(*(int*)(a3 + 4));
}
