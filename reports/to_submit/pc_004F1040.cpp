// verify: python portal/verify.py reports/to_submit/pc_004F1040.cpp --va 0x004F1040 --bin pc --match 'sub_004F1040' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F1040
// unit: same source as xb 0x0022CB00 (sub_0022CB00): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F1040 (0x0022CB00, 69 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004F0CE0();
};

extern "C" char DAT_0073D5CC[];
extern "C" int DAT_00822BF4;
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" void __cdecl sub_004C0D70(int, int);

void __cdecl sub_004F1040(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1 == -1) {
        r_eax = DAT_00822BF4;
        if (!r_eax) {
            r_eax = sub_0043CE20(56, 7);
            if (r_eax) {
                r_eax = ((Object*)r_eax)->sub_004F0CE0();
            } else {
                r_eax = 0;
            }
            DAT_00822BF4 = r_eax;
        }
        r_eax = *(int*)(r_eax + 4);
    }
    r_eax += 1;
    sub_004C0D70((int)DAT_0073D5CC, r_eax);
}
