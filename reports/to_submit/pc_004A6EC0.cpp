// verify: python portal/verify.py reports/to_submit/pc_004A6EC0.cpp --va 0x004A6EC0 --bin pc --match 'sub_004A6EC0'
// bin: pc
// va: 0x004A6EC0
// unit: byte twin of xb 0x00083150 (sub_00083150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A6EC0 (0x00083150, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C6074[];
extern "C" int DAT_0081CDAC;
extern "C" int __cdecl sub_006EE890(int, int);

int __cdecl sub_004A6EC0(void)
{
    int r_eax;

    r_eax = DAT_0081CDAC;
    if (r_eax) {
        r_eax = sub_006EE890((int)DAT_007C6074, r_eax);
        DAT_0081CDAC = 0;
    }
    return r_eax;
}
