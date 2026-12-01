// verify: python portal/verify.py reports/to_submit/pc_0047FC90.cpp --va 0x0047FC90 --bin pc --match 'sub_0047FC90' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047FC90
// unit: same source as xb 0x00064510 (sub_00064510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047FC90 (0x00064510, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007C12E4;
extern "C" int __cdecl sub_0047E9D0(int, int, int);
extern "C" int __cdecl sub_0047EBA0(int);
extern "C" void __cdecl sub_0047EC10(int);
extern "C" int __cdecl sub_0047F240(int);

void __cdecl sub_0047FC90(void)
{
    int r_eax;

    r_eax = sub_0047EBA0(1);
    if ((unsigned char)r_eax) {
        sub_0047EC10(1);
    }
    r_eax = DAT_007C12E4;
    if ((unsigned char)r_eax) {
        r_eax = sub_0047E9D0((int)&DAT_007C12E4, 1, 1);
        if (!((unsigned char)r_eax)) goto L_41;
        r_eax = sub_0047F240((int)&DAT_007C12E4);
    }
L_41:
    return;
}
