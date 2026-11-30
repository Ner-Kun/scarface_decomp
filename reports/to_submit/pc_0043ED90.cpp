// verify: python portal/verify.py reports/to_submit/pc_0043ED90.cpp --va 0x0043ED90 --bin pc --match 'sub_0043ED90'
// bin: pc
// va: 0x0043ED90
// unit: byte twin of xb 0x000CC730 (sub_000CC730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043ED90 (0x000CC730, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043ED90
{
public:
    int sub_0043ED90(int a1);
};

int Class_0043ED90::sub_0043ED90(int a1)
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 356);
    r_ecx = *(int*)(r_ecx + 360);
    if (r_eax != r_ecx) {
        r_edx = a1;
        do {
            if (*(int*)*(int*)r_eax == r_edx) goto L_28;
            r_eax += 4;
        } while (r_eax != r_ecx);
    }
    r_eax = 0;
    return r_eax;
L_28:
    r_eax = *(int*)r_eax;
    return r_eax;
}
