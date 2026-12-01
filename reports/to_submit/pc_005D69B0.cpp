// verify: python portal/verify.py reports/to_submit/pc_005D69B0.cpp --va 0x005D69B0 --bin pc --match 'sub_005D69B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005D69B0
// unit: same source as xb 0x00190BE0 (sub_00190BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005D69B0 (0x00190BE0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005D69B0
{
public:
    int sub_005D69B0(int a1);
};

int Class_005D69B0::sub_005D69B0(int a1)
{
    int r_eax, r_ecx, r_esi;

    r_ecx = (int)this;
    r_eax = 0;
    r_ecx += 128;
    r_esi = 4;
    do {
        if (*(int*)(r_ecx + -4) == a1) {
            r_eax += 1;
        }
        if (*(int*)r_ecx == a1) {
            r_eax += 1;
        }
        if (*(int*)(r_ecx + 4) == a1) {
            r_eax += 1;
        }
        if (*(int*)(r_ecx + 8) == a1) {
            r_eax += 1;
        }
        if (*(int*)(r_ecx + 12) == a1) {
            r_eax += 1;
        }
        r_ecx += 20;
        r_esi -= 1;
    } while (r_esi);
    return r_eax;
}
