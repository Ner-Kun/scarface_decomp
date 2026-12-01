// verify: python portal/verify.py reports/to_submit/pc_004C38E0.cpp --va 0x004C38E0 --bin pc --match 'sub_004C38E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004C38E0
// unit: same source as xb 0x0009CFE0 (sub_0009CFE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C38E0 (0x0009CFE0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C38E0
{
public:
    int sub_004C38E0();
};

int Class_004C38E0::sub_004C38E0()
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_edx = *(int*)(r_ecx + 12);
    r_eax = 0;
    if (r_edx > 0) {
        r_ecx = *(int*)(r_ecx + 16);
        r_ecx += 139;
        do {
            if (*(int*)r_ecx & 1) {
                r_eax += 1;
            }
            r_ecx += 548;
            r_edx -= 1;
        } while (r_edx);
    }
    return r_eax;
}
