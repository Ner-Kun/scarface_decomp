// verify: python portal/verify.py reports/to_submit/pc_0055A820.cpp --va 0x0055A820 --bin pc --match 'sub_0055A820'
// bin: pc
// va: 0x0055A820
// unit: byte twin of xb 0x0014BBB0 (sub_0014BBB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0055A820 (0x0014BBB0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0055A820
{
public:
    void sub_0055A820(int a1);
};

void Class_0055A820::sub_0055A820(int a1)
{
    int r_eax, r_ecx;

    r_eax = 0;
    r_ecx = (int)this;
    if (*(int*)r_ecx) {
        do {
            r_ecx = *(int*)r_ecx;
        } while (*(int*)r_ecx);
        r_eax = a1;
        *(int*)r_ecx = a1;
        return;
    }
    *(int*)r_ecx = a1;
}
