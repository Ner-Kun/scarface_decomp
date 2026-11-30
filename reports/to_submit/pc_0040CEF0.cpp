// verify: python portal/verify.py reports/to_submit/pc_0040CEF0.cpp --va 0x0040CEF0 --bin pc --match 'sub_0040CEF0'
// bin: pc
// va: 0x0040CEF0
// unit: byte twin of xb 0x000DA730 (sub_000DA730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040CEF0 (0x000DA730, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0040C180();
};

extern "C" int DAT_00825A78;

int __cdecl sub_0040CEF0(void)
{
    int r_eax;

    r_eax = DAT_00825A78;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 428);
        if (!r_eax) goto L_24;
        r_eax = *(int*)(r_eax + 376);
        if (!r_eax) goto L_24;
        return ((Object*)r_eax)->sub_0040C180();
    }
L_24:
    return r_eax;
}
