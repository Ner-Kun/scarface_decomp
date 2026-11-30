// verify: python portal/verify.py reports/to_submit/pc_005FDCB0.cpp --va 0x005FDCB0 --bin pc --match 'sub_005FDCB0'
// bin: pc
// va: 0x005FDCB0
// unit: byte twin of xb 0x001E4820 (sub_001E4820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005FDCB0 (0x001E4820, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005FDC10();
};

extern "C" int DAT_0082BAE0;
extern "C" int __cdecl sub_005FD280(void);

int __cdecl sub_005FDCB0(void)
{
    int r_eax, r_edi, r_esi;

    r_eax = sub_005FD280();
    r_esi = *(int*)r_eax;
    r_eax = sub_005FD280();
    r_edi = *(int*)(r_eax + 4);
    if (r_esi != r_edi) {
        do {
            r_eax = DAT_0082BAE0;
            if (r_eax == *(int*)(*(int*)r_esi + 156)) {
                r_eax = ((Object*)*(int*)r_esi)->sub_005FDC10();
            }
            r_esi += 4;
        } while (r_esi != r_edi);
    }
    DAT_0082BAE0 = 0;
    return r_eax;
}
