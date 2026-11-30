// verify: python portal/verify.py reports/to_submit/pc_0048A2E0.cpp --va 0x0048A2E0 --bin pc --match 'sub_0048A2E0'
// bin: pc
// va: 0x0048A2E0
// unit: byte twin of xb 0x00068E00 (sub_00068E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0048A2E0 (0x00068E00, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00814A38;
extern "C" int __cdecl sub_0043CE70(int);

int __cdecl sub_0048A2E0(void)
{
    int r_eax;

    r_eax = DAT_00814A38;
    if (r_eax) {
        r_eax = sub_0043CE70(r_eax);
        DAT_00814A38 = 0;
    }
    return r_eax;
}
