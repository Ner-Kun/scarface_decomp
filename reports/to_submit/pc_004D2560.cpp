// verify: python portal/verify.py reports/to_submit/pc_004D2560.cpp --va 0x004D2560 --bin pc --match 'sub_004D2560'
// bin: pc
// va: 0x004D2560
// unit: byte twin of xb 0x000AE930 (sub_000AE930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D2560 (0x000AE930, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004CCEC0(int, int);
};

class Class_004D2560
{
public:
    void sub_004D2560(int a1, int a2, int a3, int a4);
    void sub_004D0C70(int, int, int, int);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

void Class_004D2560::sub_004D2560(int a1, int a2, int a3, int a4)
{
    int r_eax, t1, t2;

    r_eax = 0;
    t1 = m_Field0C;
    r_eax |= -1;
    if (t1) {
        t2 = *(int*)t1;
        if (!*(int*)t1) goto L_25;
        if (!*(int*)t2) goto L_25;
        r_eax = a1;
        r_eax = ((Object*)*(int*)t2)->sub_004CCEC0(a1, 1);
    }
L_25:
    sub_004D0C70(r_eax, a2, a3, a4);
}
