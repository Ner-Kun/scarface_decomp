// verify: python portal/verify.py reports/to_submit/pc_00489A30.cpp --va 0x00489A30 --bin pc --match 'sub_00489A30'
// bin: pc
// va: 0x00489A30
// unit: byte twin of xb 0x000685B0 (sub_000685B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00489A30 (0x000685B0, 84 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006DC430(int, int);

void __cdecl sub_00489A30(int a1)
{
    int r_ebx, r_esi, t1, t4;

    r_ebx = *(int*)(a1 + 4);
    r_esi = *(int*)a1;
    if (r_esi != r_ebx) {
        do {
            t1 = *(int*)r_esi;
            if (*(int*)r_esi) {
                sub_0043CE70(*(int*)(t1 + 12));
                sub_0043CE70(t1);
            }
            r_esi += 4;
        } while (r_esi != r_ebx);
    }
    t4 = *(int*)a1;
    *(int*)(a1 + 4) = *(int*)a1;
    if (*(int*)a1) {
        sub_006DC430(9, t4);
    }
    sub_0043CE70(a1);
}
