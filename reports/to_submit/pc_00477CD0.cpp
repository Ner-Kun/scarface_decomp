// verify: python portal/verify.py reports/to_submit/pc_00477CD0.cpp --va 0x00477CD0 --bin pc --match 'sub_00477CD0'
// bin: pc
// va: 0x00477CD0
// unit: byte twin of xb 0x0005C9E0 (sub_0005C9E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00477CD0 (0x0005C9E0, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_00473FC0(int);

bool __stdcall sub_00477CD0(int a1)
{
    int r_eax;

    r_eax = sub_00473FC0(0);
    if (!r_eax) {
        r_eax = 0;
        return r_eax;
    }
    *(int*)a1 = *(int*)(r_eax + 16);
    *(int*)(a1 + 4) = *(int*)(r_eax + 20);
    *(int*)(a1 + 8) = *(int*)(r_eax + 24);
    *(int*)(a1 + 12) = *(int*)(r_eax + 28);
    *(int*)(a1 + 16) = *(int*)(r_eax + 32);
    r_eax = *(int*)(r_eax + 36);
    *(int*)(a1 + 20) = r_eax;
    r_eax = 1;
    return r_eax;
}
