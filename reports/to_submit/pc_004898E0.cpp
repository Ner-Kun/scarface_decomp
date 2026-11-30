// verify: python portal/verify.py reports/to_submit/pc_004898E0.cpp --va 0x004898E0 --bin pc --match 'sub_004898E0'
// bin: pc
// va: 0x004898E0
// unit: byte twin of xb 0x000684A0 (sub_000684A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004898E0 (0x000684A0, 75 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081261C;
extern "C" int DAT_00812620;

int __cdecl sub_004898E0(int a1)
{
    int r_eax, r_edx, t1, t2;

    r_eax = *(int*)DAT_00812620;
    r_edx = *(int*)(DAT_00812620 + 4);
    if (r_eax != r_edx) {
        do {
            t1 = *(int*)r_eax;
            if (*(int*)(*(int*)r_eax + 8) == a1) {
                *(unsigned char*)(t1 + 16) |= 2;
            }
            r_eax += 4;
        } while (r_eax != r_edx);
    }
    r_eax = *(int*)DAT_0081261C;
    r_edx = *(int*)(DAT_0081261C + 4);
    if (r_eax != r_edx) {
        do {
            t2 = *(int*)r_eax;
            if (*(int*)(*(int*)r_eax + 8) == a1) {
                *(unsigned char*)(t2 + 16) |= 2;
            }
            r_eax += 4;
        } while (r_eax != r_edx);
    }
    return r_eax;
}
