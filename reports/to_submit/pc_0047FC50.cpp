// verify: python portal/verify.py reports/to_submit/pc_0047FC50.cpp --va 0x0047FC50 --bin pc --match 'sub_0047FC50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047FC50
// unit: same source as xb 0x000644D0 (sub_000644D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047FC50 (0x000644D0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007C1230;
extern "C" int __cdecl sub_0047EBA0(int);
extern "C" void __cdecl sub_0047EC10(int);
extern "C" int __cdecl sub_0047F7D0(int, int);

void __cdecl sub_0047FC50(void)
{
    int r_eax;

    r_eax = sub_0047EBA0(0);
    if ((unsigned char)r_eax) {
        sub_0047EC10(0);
    }
    r_eax = DAT_007C1230;
    if ((unsigned char)r_eax) {
        r_eax = sub_0047F7D0((int)&DAT_007C1230, 1);
    }
}
