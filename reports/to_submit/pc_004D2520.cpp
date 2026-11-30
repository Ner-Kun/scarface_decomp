// verify: python portal/verify.py reports/to_submit/pc_004D2520.cpp --va 0x004D2520 --bin pc --match 'sub_004D2520'
// bin: pc
// va: 0x004D2520
// unit: byte twin of xb 0x000ACBA0 (sub_000ACBA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D2520 (0x000ACBA0, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field2AC
{
    void sub_00408D30(int);
};

struct Object
{
    int sub_004CCEC0(int, int);
};

class Class_004D2520
{
public:
    void sub_004D2520(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    char m_pad10[0x29C];
    Field2AC m_Field2AC; // +0x2AC
};

void Class_004D2520::sub_004D2520(int a1)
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
        r_eax = ((Object*)*(int*)t2)->sub_004CCEC0(a1, 0);
    }
L_25:
    m_Field2AC.sub_00408D30(r_eax);
}
