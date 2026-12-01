// verify: python portal/verify.py reports/to_submit/pc_004D24C0.cpp --va 0x004D24C0 --bin pc --match 'sub_004D24C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D24C0
// unit: same source as xb 0x000ACB40 (sub_000ACB40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D24C0 (0x000ACB40, 90 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004CCEC0(int, int);
    int sub_00673C00();
    void sub_00408CA0(int);
    int sub_00408CD0(int);
};

class Class_004D24C0
{
public:
    void sub_004D24C0(int a1);
};

void Class_004D24C0::sub_004D24C0(int a1)
{
    int r_ebx, r_edi, r_esi, t1, t2, t3;

    r_ebx = 0;
    r_edi = (int)this;
    t1 = *(int*)(r_edi + 12);
    r_ebx |= -1;
    if (t1) {
        t2 = *(int*)t1;
        if (!*(int*)t1) goto L_2B;
        t3 = *(int*)t2;
        if (!*(int*)t2) goto L_2B;
        r_ebx = ((Object*)t3)->sub_004CCEC0(a1, 1);
    }
L_2B:
    r_esi = 0;
    r_edi += 684;
    do {
        if (((Object*)((Object*)r_edi)->sub_00408CD0(r_esi))->sub_00673C00() == r_ebx) {
            ((Object*)r_edi)->sub_00408CA0(r_esi);
        }
        r_esi += 1;
    } while (r_esi < 6);
}
