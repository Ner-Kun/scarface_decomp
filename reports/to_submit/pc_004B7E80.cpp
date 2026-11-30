// verify: python portal/verify.py reports/to_submit/pc_004B7E80.cpp --va 0x004B7E80 --bin pc --match 'sub_004B7E80'
// bin: pc
// va: 0x004B7E80
// unit: byte twin of xb 0x000934A0 (sub_000934A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B7E80 (0x000934A0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004B4440(int);
extern "C" int __cdecl sub_004B4AA0(...);

int __cdecl sub_004B7E80(int a1)
{
    int r_esi;

    r_esi = sub_004B4440(sub_004B4AA0(a1));
    if (r_esi == *(int*)(sub_004B4AA0() + 4)) {
        return 0;
    }
    return *(int*)r_esi;
}
