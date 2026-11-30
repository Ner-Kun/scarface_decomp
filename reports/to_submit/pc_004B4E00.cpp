// verify: python portal/verify.py reports/to_submit/pc_004B4E00.cpp --va 0x004B4E00 --bin pc --match 'sub_004B4E00'
// bin: pc
// va: 0x004B4E00
// unit: byte twin of xb 0x00090750 (sub_00090750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B4E00 (0x00090750, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004B4630();
};

extern "C" int DAT_0081D5F0;

int __cdecl sub_004B4E00(void)
{
    int r_eax, r_edi, r_esi;

    r_eax = DAT_0081D5F0;
    r_esi = *(int*)r_eax;
    r_edi = *(int*)(r_eax + 4);
    if (r_esi != r_edi) {
        do {
            r_eax = ((Object*)*(int*)r_esi)->sub_004B4630();
            r_esi += 4;
        } while (r_esi != r_edi);
    }
    return r_eax;
}
